#include "pch.h"
#include "GameManager.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include "SceneManager.h"
#include "BallBehavior.h"
#include "PlayerBehavior.h"
#include "BricksBehavior.h"

/*
- need to fix brick bug
- need to fix collider bug 
- need to add powerUp
- other scene ? like lose and main menu
-peut-être d'autre  type de brique genre une avec deux vie
*/
Scene* GameManager::GetCurrentScene() {
    return sceneManager.GetScene();
}

void GameManager::Init() {
    Play();
}

float GameManager::WindowSizeX() {
    return Window->getSize().x;
}

float GameManager::WindowSizeY() {
    return Window->getSize().y;
}


void GameManager::Play() {
    //int x = 10, y = 10;
    srand(time(NULL));
    sf::Clock clock;
    sf::RenderWindow window (sf::VideoMode(800, 600), "enêtre de CasseBrick");
    Window = &window;
    Scene* scene = new Scene();
    sceneManager.AddScene(scene);
    sceneManager.setScene(0);

    Component* Paddle = scene->CreateEntity();
    Paddle->Add<SpriteRender>();
    Paddle->Add<Collider>();
    Paddle->Add<PlayerBehavior>();
    Paddle->Get<Transform2D>()->setPosition(250, 550);
    Paddle->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\images2.png");
    std::cout << Paddle->GetID() << "\n";

    Component* Ball = scene->CreateEntity();
    Ball->Add<SpriteRender>();
    Ball->Add<Collider>();
    Ball->Add<BallBehavior>();
    Ball->Get<Transform2D>()->setPosition(250, 350);
    Ball->Get< Transform2D>()->setScale({ 0.5,0.5 });
    Ball->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\circle.png");
    std::cout << Ball->GetID() << "\n";
    int x = -80, y = 0;

    for (int i = 0; i <= 26 ; i++) {
        Component* Bricks = scene->CreateEntity();
        Bricks->SetID(Bricks->GetID() + 1, Bricks);
        Bricks->Get<Transform2D>()->setScale(0.40, 0.40);
        Bricks->Add<SpriteRender>();
        Bricks->Add<Collider>();
        Bricks->Add<BricksBehavior>();
        Bricks->Get<Transform2D>()->setPosition(x = x + 100, y);
        Bricks->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\images2.png");
        std::cout << Bricks->GetID() << std::endl;
        if (x >= 800) {
            x = -80;
            y = y + 50;
        }
    }

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        float dt = clock.restart().asSeconds();

        window.clear(sf::Color::Black);
        scene->Updates(dt);
        window.draw(*scene);
        window.display();
    }
    
}