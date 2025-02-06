#include "pch.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include <iostream>
SpriteRender::SpriteRender() {

}

void SpriteRender::draw(sf::RenderTarget& target, sf::RenderStates states) const {
    if (!Get<Transform2D>()) return;
    states.transform.combine(Get<Transform2D>()->getTransform());
    target.draw(sprite, states);
}

void SpriteRender::Awake() {
    
}

void SpriteRender::Start() {

}

void SpriteRender::SetSPrite(const char* path) {
    texture.loadFromFile(path);
    sprite.setTexture(texture);
}

sf::Sprite& SpriteRender::GetSprite() {
    return sprite;
}

