#include "pch.h"
#include "PlayerBehavior.h"


void PlayerBehavior::Awake() {
    Add<SpriteRender>();
    Add<Collider>();
}

void PlayerBehavior::Start() {
  Get<Transform2D>()->setPosition(250, 550);
   Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\player.png");
}

void PlayerBehavior::Update(float dt) {
    auto Player = Get<Transform2D>();

    sf::Vector2f position = Player->getPosition();

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && position.x > 0 || sf::Keyboard::isKeyPressed(sf::Keyboard::A) && position.x > 0 || sf::Keyboard::isKeyPressed(sf::Keyboard::Q) && position.x > 0) {
        Player->move({ -speed * dt, 0 });
    }

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && position.x < 800 - 200 || sf::Keyboard::isKeyPressed(sf::Keyboard::D) && position.x > 0) { 
        Player->move({ speed * dt, 0 });
    }

}