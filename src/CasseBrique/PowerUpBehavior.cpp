#include "pch.h"
#include "PowerUpBehavior.h"
#include "GameManager.h"
#include "Scene.h"
#include "BallBehavior.h"
#include "SpriteRender.h"
#include "PlayerBehavior.h"
void PowerUpBehavior::Awake() {

}

void PowerUpBehavior::Start() {}

void PowerUpBehavior::Update(float dt) {
    auto transform = Get<Transform2D>();
    auto collider = Get<Collider>();
    
    transform->move(velocity * dt);
    
    for (Collider* other : GetAll<Collider>()) {
        if (other != collider && collider->CallCollision(other)) {
            if (other->Get<PlayerBehavior>()) {
                Activate(collider);
                auto entity = Get<Component>();
                if (entity) {
                    GameManager::Getinstance()->GetCurrentScene()->RemoveEntity(entity);
                }
                break;
            }
        }
    }
}

void PowerUpBehavior::Activate(Collider* collider) {
    Scene* scene = GameManager::Getinstance()->GetCurrentScene();
    
        Component* ballTransform = scene->CreateEntity();
       ballTransform->SetID(ballTransform->GetID() + 1, ballTransform);
        ballTransform->Add<BallBehavior>();
        ballTransform->Get<BallBehavior>()->Awake();
        ballTransform->Get<BallBehavior>()->Start();
        ballTransform->Get<Transform2D>()->setPosition({ collider->Get<Transform2D>()->getPosition().x,collider->Get<Transform2D>()->getPosition().y - 100 });
    
}
