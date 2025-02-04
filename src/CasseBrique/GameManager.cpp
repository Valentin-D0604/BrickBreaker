#include "pch.h"
#include "GameManager.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include "SceneManager.h"

void GameManager::Init() {
    Play();
}

void GameManager::Play() {
    sf::Clock clock;
    sf::RenderWindow window(sf::VideoMode(800, 600), "enêtre de CasseBrick");

    Scene* scene = new Scene();
    SceneManager sceneManager;
    sceneManager.AddScene(scene);
    sceneManager.setScene(0);


    Transform2D* Paddle = new Transform2D();
    Paddle->Add<Transform2D>(scene);
    Paddle->Add<SpriteRender>(scene);

    scene->AddComponent(Paddle->Get<Transform2D>());
    scene->AddComponent(Paddle->Get<SpriteRender>());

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
        Paddle->Get<SpriteRender>()->draw(window, sf::BlendMax);
        scene->Updates(dt);
        window.display();
    }
    
}