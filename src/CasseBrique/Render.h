#pragma once
#include "Component.h"

class Render : public Component, public sf::Drawable {
public:
    virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override = 0;
};

