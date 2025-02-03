#pragma once
#include "Render.h"

class SpriteRender : public Render {
public:
    sf::Sprite sprite;
    sf::Texture texture;

    SpriteRender();
    void Awake() override;
    void Start() override;
    void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
};


