#include "pch.h"
#include "Bricks2Behavior.h"
#include "GameManager.h"
#include "BallBehavior.h"
#include "PowerUpBehavior.h"

void Bricks2Behavior::Awake() {

}

void Bricks2Behavior::Start() {

}

void Bricks2Behavior::Update(float dt) {
    auto collider = Get<Collider>();
        for (Collider* other : GetAll<Collider>()) {
            if (other != collider && collider->CallCollision(other)) {
                if (other->Get<BallBehavior>()) {
                    life = life - 1;
                    Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\Bricks2brock.png");
                    if (life == 0) {
                        DestroyBrick();
                    }
                }
            }
        }
}



void Bricks2Behavior::DestroyBrick() {
    auto transform = Get<Transform2D>();

    if (rand() % 100 < 30) {
        Scene* scene = GameManager::Getinstance()->GetCurrentScene();
        Component* powerUp = scene->CreateEntity();
        powerUp->SetID(powerUp->GetID() + 1, powerUp);
        powerUp->Add<PowerUpBehavior>();
        powerUp->Add<SpriteRender>();
        powerUp->Add<Collider>();
        powerUp->Get<Transform2D>()->setPosition({ transform->getPosition().x,transform->getPosition().y });
        powerUp->Get<SpriteRender>()->SetSPrite("..\\..\\..\\res\\bolt_gold.png");

    }

    auto entity = Get<Component>();
    if (entity) {
        GameManager::Getinstance()->GetCurrentScene()->RemoveEntity(entity);
    }
}