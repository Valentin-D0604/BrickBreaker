#pragma once
#include "Behavior.h"
#include "Collider.h"
#include "Transform2D.h"

class BricksBehavior : public Behavior
{
public:
    void Awake() override;
    void Start() override;
    void Update(float dt) override;
    void DestroyBrick();
};

