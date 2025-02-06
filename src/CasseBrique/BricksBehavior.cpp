#include "pch.h"
#include "BricksBehavior.h"
#include "GameManager.h"
#include "BallBehavior.h"
#include "PowerUpBehavior.h"

void BricksBehavior::Awake() {

}

void BricksBehavior::Start() {

}

void BricksBehavior::Update(float dt) {
    auto collider = Get<Collider>();

    for (Collider* other : GetAll<Collider>()) {
        if (other != collider && collider->CallCollision(other)) {
            if (other->Get<BallBehavior>()) {
                DestroyBrick();
            }
        }
    }
}


void BricksBehavior::DestroyBrick() {
    auto transform = Get<Transform2D>();

    if (rand() % 100 < 30) {
        Scene* scene = GameManager::Getinstance()->GetCurrentScene();
        Component* powerUp = scene->CreateEntity();
       powerUp->SetID(powerUp->GetID() + 1, powerUp);
        powerUp->Add<PowerUpBehavior>();
        powerUp->Add<SpriteRender>();
        powerUp->Add<Collider>();
        powerUp->Get<Transform2D>()->setPosition({ transform->getPosition().x,transform->getPosition().y});
        powerUp->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\bolt_gold.png");
  
    }
    auto entity = Get<Component>();
    if (entity) {
        GameManager::Getinstance()->GetCurrentScene()->RemoveEntity(entity);
    }
}