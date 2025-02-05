#pragma once
#include "Component.h"
#include "Transform2D.h"
#include "SpriteRender.h"
#include <vector>

class Collider : public Component {
public:
    sf::FloatRect GetBounds();
    bool CallCollision(Collider* other);
    void Awake() override;
    void Start() override;
};

