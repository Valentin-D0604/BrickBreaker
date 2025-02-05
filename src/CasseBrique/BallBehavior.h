#pragma once
#include "Behavior.h"
#include "Collider.h"
#include "Transform2D.h"

class BallBehavior : public Behavior {
private:
    sf::Vector2f velocity = { 200.f, 200.f }; // Direction initiale

public:
    void Update(float dt) override;
    virtual void Awake() override;
    virtual void Start() override;
};

