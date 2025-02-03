#include "pch.h"
#include "GameManager.h"
#include "Scene.h"
#include "SpriteRender.h"
void GameManager::Init() {
    Play();
}

void GameManager::Play() {
    sf::Clock clock;
    sf::RenderWindow window(sf::VideoMode(800, 600), "CasseBrick");

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        float dt = clock.restart().asSeconds();
        Entity entity;
        entity.AddComponent<SpriteRender>();
        window.clear();
        Scene scene;
        window.display();
    }
    
}