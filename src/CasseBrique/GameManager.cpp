#include "pch.h"
#include "GameManager.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include "SceneManager.h"
#include "BallBehavior.h"
#include "PlayerBehavior.h"
#include "BricksBehavior.h"
#include "Bricks2Behavior.h"
/*
- need to add powerUp
- other scene ? like lose and main menu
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
    srand(time(NULL));
    sf::Clock clock;
    sf::RenderWindow window (sf::VideoMode(800, 600), "enetre de CasseBrick");
    Window = &window;
    Scene* scene = new Scene();
    sceneManager.AddScene(scene);
    sceneManager.setScene(0);

    Component* Paddle = scene->CreateEntity();
    Paddle->Add<PlayerBehavior>();
    Paddle->Get<PlayerBehavior>()->Awake();


    Component* Ball = scene->CreateEntity();
    Ball->Add<BallBehavior>();
    Ball->Get<BallBehavior>()->Awake();

    int x = -90, y = 0;
    for (int i = 0; i < 21 ; i++) {

        Component* Bricks = scene->CreateEntity();
        Bricks->SetID(Bricks->GetID() + 1, Bricks);
        Bricks->Get<Transform2D>()->setScale(0.50, 0.50);
        Bricks->Add<SpriteRender>();
        Bricks->Add<Collider>();
        int Bricktype = rand() % 2;
        if (Bricktype == 0) {
            Bricks->Add<BricksBehavior>();
            Bricks->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\images2.png");
        }
        else if (Bricktype == 1) {
            Bricks->Add<Bricks2Behavior>();
            Bricks->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\Bricks2.png");
        }
        Bricks->Get<Transform2D>()->setPosition(x = x + 110, y);
        if (x >= 680) {
            x = -90;
            y = y + 50;
        }
    }

    Paddle->Get<PlayerBehavior>()->Start();
    Ball->Get<BallBehavior>()->Start();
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