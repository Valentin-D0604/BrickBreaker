#include "pch.h"
#include "Collider.h"

sf::FloatRect Collider::GetBounds() {
    auto transform = Get<Transform2D>();
    auto sprite = Get<SpriteRender>();
    if (transform = Get<Transform2D>()) {
        if (sprite) {
            sf::FloatRect bounds = sprite->GetSprite().getGlobalBounds();
            bounds.left += transform->getPosition().x;
            bounds.top += transform->getPosition().y;
            return bounds;
        }
    }
    return sf::FloatRect();
}
//-572662307
bool Collider::CallCollision(Collider* other) {
    return GetBounds().intersects(other->GetBounds());
}

void Collider::Awake() {

}

void Collider::Start() {

}