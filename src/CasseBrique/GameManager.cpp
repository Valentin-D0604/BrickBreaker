#include "pch.h"
#include "GameManager.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include "SceneManager.h"


Scene* GameManager::GetCurrentScene() {
    return 0;
}

void GameManager::Init() {
    Play();
}

void GameManager::Play() {
    int x = 10, y = 10;
    sf::Clock clock;
    sf::RenderWindow window(sf::VideoMode(800, 600), "enêtre de CasseBrick");

    Scene* scene = new Scene();
    SceneManager sceneManager;
    sceneManager.AddScene(scene);
    sceneManager.setScene(0);


    Component* Paddle = scene->CreateEntity();
    Paddle->Add<Transform2D>(sceneManager);
    Paddle->Add<SpriteRender>(sceneManager);

    //scene->AddComponent(Paddle->Get<Transform2D>());
    //scene->AddComponent(Paddle->Get<SpriteRender>());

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
        window.draw(scene);
        window.display();
    }
    
}