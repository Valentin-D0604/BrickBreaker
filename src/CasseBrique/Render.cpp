#include "pch.h"
#include "Render.h"

void Render::draw(sf::RenderTarget& target, sf::RenderStates states) const {
    if (drawable) {
        states.transform *= transform.getTransform();
        target.draw(*drawable, states);
    }
 }