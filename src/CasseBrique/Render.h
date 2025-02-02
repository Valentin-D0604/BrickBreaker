#pragma once
#include "Component.h"
#include "SFML/Graphics.hpp"

class Render : public Component, public sf::Drawable {
public:
    virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override = 0;
};

