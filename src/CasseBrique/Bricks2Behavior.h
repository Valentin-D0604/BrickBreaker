#pragma once
#include "Behavior.h"
#include "Collider.h"
#include "Transform2D.h"

class Bricks2Behavior : public Behavior
{
    int life = 2;
public:
    void Awake() override;
    void Start() override;
    void Update(float dt) override;
    void DestroyBrick();
};

