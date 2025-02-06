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
- need to spawn the bricks in the right place (use for W x,y)
- need to fix collider bug 
- ball need to disapear after hiting the ground, not bounce
- need to add powerUp
- other scene ?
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
    int x = 10, y = 10;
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

    Component* Ball = scene->CreateEntity();
    Ball->Add<SpriteRender>();
    Ball->Add<Collider>();
    Ball->Add<BallBehavior>();
    Ball->Get<Transform2D>()->setPosition(0, 0);
    Ball->Get< Transform2D>()->setScale({ 0.5,0.5 });
    Ball->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\circle.png");

    Component* Brick = scene->CreateEntity();
    Brick->Add<SpriteRender>();
    Brick->Add<Collider>();
    Brick->Add<BricksBehavior>();
    Brick->Get<Transform2D>()->setPosition(50, 550);
    Brick->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\images2.png");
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