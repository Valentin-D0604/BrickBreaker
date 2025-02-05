#include "pch.h"
#include "BricksBehavior.h"
#include "GameManager.h"
#include "BallBehavior.h"

void BricksBehavior::Awake() {

}

void BricksBehavior::Start() {

}

void BricksBehavior::Update(float dt) {
    auto collider = Get<Collider>();

    for (Collider* other : GetAll<Collider>()) {
        if (other != collider && collider->CallCollision(other)) {
            if (other->Get<BallBehavior>()) {
                auto entity = Get<Component>();
                GameManager::Getinstance()->GetCurrentScene()->RemoveEntity(entity);
            }
        }
    }
}