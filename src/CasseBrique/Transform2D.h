#pragma once
#include "Component.h"
class Transform2D : public Component, public sf::Transformable
{
public : 
	void Awake() override {}
	void Start() override {}
	void SetSize();
	void SetPos();
	float GetPos();
	void SetRotation();
};

