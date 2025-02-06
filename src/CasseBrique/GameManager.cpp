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
#include "PowerUpBehavior.h"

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

    sf::Texture backgroundTexture;
    backgroundTexture.loadFromFile("..\\..\\..\\res\\briqued.jpg");
    sf::Sprite backgroundSprite;
    backgroundSprite.setTexture(backgroundTexture);

    sf::Vector2u windowSize = window.getSize();
    sf::Vector2u textureSize = backgroundTexture.getSize();
    backgroundSprite.setScale(
        (float)windowSize.x / textureSize.x,
        (float)windowSize.y / textureSize.y
    );

    Scene* scene = new Scene();
    sceneManager.AddScene(scene);
    sceneManager.setScene(0);

    Component* Paddle = scene->CreateEntity();
    Paddle->Add<PlayerBehavior>();
    Paddle->Get<PlayerBehavior>()->Awake();

    Component* Ball = scene->CreateEntity();
    Ball->Add<BallBehavior>();
    Ball->Get<BallBehavior>()->Awake();
    Ball->Get<BallBehavior>()->Start();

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
    while (window.isOpen())
    {

        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        float dt = clock.restart().asSeconds();
    
        window.clear();
        window.draw(backgroundSprite);
        scene->Updates(dt);
        window.draw(*scene);
        window.display();
    }
    
}