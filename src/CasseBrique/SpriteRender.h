#pragma once
#include "Render.h"

class SpriteRender : public Render {
public:
    sf::Sprite sprite;
    sf::Texture texture;

    SpriteRender(const std::string& texturePath) {
        texture.loadFromFile(texturePath);
        sprite.setTexture(texture);
    }

    void Awake() override;
    void Start() override;
    void draw(sf::RenderTarget& target, sf::RenderStates states) const override {
        target.draw(sprite, states);
    }
};


