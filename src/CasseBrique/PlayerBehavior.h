#pragma once
#include "Behavior.h"
#include "Collider.h"
#include "Transform2D.h"
#include <SFML/Window/Keyboard.hpp>

class PlayerBehavior : public Behavior {
private:
    float speed = 300.f; // Vitesse de déplacement

public:
    void Awake() override;
    void Start() override;
    void Update(float dt) override;
};