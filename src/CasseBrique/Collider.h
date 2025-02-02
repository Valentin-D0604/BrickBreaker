#pragma once
#include "Component.h"

class Collider : public Component {
public:
    bool Check();
    bool CallCollision();
    void Awake() override;
    void Start() override;
};

