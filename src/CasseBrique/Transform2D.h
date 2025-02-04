#pragma once
#include "Component.h"

class Transform2D : public Component, public sf::Transformable
{

public : 
	Transform2D(int id);
	void Awake() override;
	void Start() override;
	//void Update(float dt, Component* comp) override;
};

