#include "pch.h"
#include "PlayerBehavior.h"

void PlayerBehavior::Awake() {
    // Initialisation si nécessaire
}

void PlayerBehavior::Start() {
    // Code à exécuter au début
}

void PlayerBehavior::Update(float dt) {
    auto Player = Get<Transform2D>();

    sf::Vector2f position = Player->getPosition();

    // Déplacement vers la gauche
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left) && position.x > 0 || sf::Keyboard::isKeyPressed(sf::Keyboard::A) && position.x > 0 || sf::Keyboard::isKeyPressed(sf::Keyboard::Q) && position.x > 0) {
        Player->move({ -speed * dt, 0 });
    }

    // Déplacement vers la droite
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right) && position.x < 800 - 100 || sf::Keyboard::isKeyPressed(sf::Keyboard::D) && position.x > 0) { // 100 = largeur du paddle
        Player->move({ speed * dt, 0 });
    }
}