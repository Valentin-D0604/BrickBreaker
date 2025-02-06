
#include "pch.h"
#include "Bricks2Behavior.h"
#include "GameManager.h"
#include "BallBehavior.h"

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
                        auto entity = Get<Component>();
                        GameManager::Getinstance()->GetCurrentScene()->RemoveEntity(entity);
                    }
                }
            }
        }
}