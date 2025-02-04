#include "pch.h"
#include "SpriteRender.h"
#include "Transform2D.h"

SpriteRender::SpriteRender() {
    texture.loadFromFile("..\\..\\..\\res\\images.png");
    sprite.setTexture(texture);
}

void SpriteRender::draw(sf::RenderTarget& target, sf::RenderStates states) const {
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

void SpriteRender::Update(float dt, Component* comp) {
    
    sprite.setPosition({comp->Get<Transform2D>()->GetPosX(),comp->Get<Transform2D>()->GetPosY() });
        
}
