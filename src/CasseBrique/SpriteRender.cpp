#include "pch.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include <iostream>
SpriteRender::SpriteRender() {
   // texture.loadFromFile("..\\..\\..\\res\\images2.png");
    //sprite.setTexture(texture);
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

//void SpriteRender::Update(float dt, Component* comp) {
//    //sf::Vector2f pos = {comp->Get<Transform2D>()->GetPosX(), comp->Get<Transform2D>()->GetPosY() };
//   // sprite.setPosition(pos);
//    std::cout<< Get<Transform2D>()->getPosition().x << " ", Get<Transform2D>()->getPosition().y;
//}
