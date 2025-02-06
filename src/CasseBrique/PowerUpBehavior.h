#pragma once
#include "Behavior.h"
#include "Collider.h"
#include "Transform2D.h"

class PowerUpBehavior : public Behavior {
private:
    sf::Vector2f velocity = { 0.f, 100.f };

public:
    void Update(float dt) override;
    void Awake() override;
    void Start() override;
    void Activate(Collider* collider);
};