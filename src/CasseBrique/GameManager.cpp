#include "pch.h"
#include "GameManager.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include "SceneManager.h"
#include "BallBehavior.h"
#include "PlayerBehavior.h"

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
  /*      Paddle->Get<SpriteRender>()->draw(window, sf::BlendMax);
        Paddle->Get<Transform2D>()->move(x = x+10, y = y+10);*/
        scene->Updates(dt);
        window.draw(*scene);
        window.display();
    }
    
}