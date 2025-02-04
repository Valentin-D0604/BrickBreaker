#pragma once
#include "Component.h"

class Render : public Component, public sf::Drawable {
    sf::Transformable transform; // Permet de gérer la position, rotation, échelle
    sf::Drawable* drawable = nullptr;
public:
    virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
};

