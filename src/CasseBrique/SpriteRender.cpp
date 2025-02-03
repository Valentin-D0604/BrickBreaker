#include "pch.h"
#include "SpriteRender.h"

SpriteRender::SpriteRender(const std::string& texturePath) {
    texture.loadFromFile(texturePath);
    sprite.setTexture(texture);
}

void SpriteRender::draw(sf::RenderTarget& target, sf::RenderStates states) const {
    target.draw(sprite, states);
}

void SpriteRender::Awake() {

}

void SpriteRender::Start() {

}