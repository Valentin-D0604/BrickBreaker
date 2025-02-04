#pragma once
#include "Entity.h"

class Transform2D : public Component, public sf::Transformable
{

public : 
	void Awake() override;
	void Start() override;
	void Update(float dt, Component* comp) override;
	void SetSize(float scaleX,float scaleY);
	void SetPos(float X,float Y);
	float GetPosX();
	float GetPosY();
	void SetRotation(float degree);
};

