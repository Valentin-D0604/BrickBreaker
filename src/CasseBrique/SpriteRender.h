#pragma once
#include "Render.h"
#include "Transform2D.h"

class SpriteRender : public Render {
public:
    sf::Sprite sprite;
    sf::Texture texture;

    SpriteRender();
    void Awake() override;
    void Start() override;
    void Update(float dt, Component* comp) override;
    void SetSPrite(const char* path);
    void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
};


