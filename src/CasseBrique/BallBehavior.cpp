#include "pch.h"
#include "BallBehavior.h"
#include <iostream>

void BallBehavior::Update(float dt) {
    auto transform = Get<Transform2D>();
    auto collider = Get<Collider>();

    // Mise à jour de la position
    transform->move(velocity * dt);

    // Vérification des collisions avec les bords de la fenêtre
    if (transform->getPosition().x <= 0 || transform->getPosition().x + collider->GetBounds().width-50 >= GameManager::Getinstance()->WindowSizeX()) {
        velocity.x = -velocity.x;
    }
    if (transform->getPosition().y <= 0) {
        velocity.y = -velocity.y;
    }
    if (transform->getPosition().y + collider->GetBounds().height - 50 >= GameManager::Getinstance()->WindowSizeY()) {
        auto entity = Get<Component>();
        GameManager::Getinstance()->GetCurrentScene()->RemoveEntity(entity);
        std::cout << "you lose";
    }

    if(transform->getPosition().y + collider->GetBounds().height - 50 >= GameManager::Getinstance()->WindowSizeY())
	{
		auto entity = Get<Component>();
		GameManager::Getinstance()->GetCurrentScene()->RemoveEntity(entity);
	}

    // Vérification des collisions avec d'autres entités
    for (Collider* other : GetAll<Collider>()) {
        if (transform->getPosition().y < 454) {
            if (other != collider && collider->CallCollision(other)) {
                velocity.y = -velocity.y; // Rebondir verticalement
				std::cout << "Collision" << std::endl;
				std::cout << "Position de la balle : " << transform->getPosition().x << " " << transform->getPosition().y << std::endl;
            }
        }
    }
}

 void BallBehavior::Awake() {

}

 void BallBehavior::Start() {

 }