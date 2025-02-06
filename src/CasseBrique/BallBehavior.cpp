#include "pch.h"
#include "BallBehavior.h"
#include "PowerUpBehavior.h"
#include "PlayerBehavior.h"
#include <iostream>

void BallBehavior::Update(float dt) {
    auto transform = Get<Transform2D>();
    auto collider = Get<Collider>();

    transform->move(velocity * dt);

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

    for (Collider* other : GetAll<Collider>()) {
        if (transform->getPosition().y < 475) {
            if (other != collider && collider->CallCollision(other)) {
                if (!other->Get<BallBehavior>() && !other->Get<PowerUpBehavior>()) {
                    velocity.y = -velocity.y; 
                    if (other->Get<PlayerBehavior>()){
                    transform->setPosition(transform->getPosition().x, transform->getPosition().y - 5);
                    }
                }
            }
        }
    }
}

 void BallBehavior::Awake() {
    Add<SpriteRender>();
    Add<Collider>();
}

 void BallBehavior::Start() {
     Get<Transform2D>()->setPosition(250, 350);
     Get< Transform2D>()->setScale({ 0.5,0.5 });
     Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\circle.png");
 }