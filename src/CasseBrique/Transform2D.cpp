#include "pch.h"
#include "Transform2D.h"

void Transform2D::Awake() {
	
}

void Transform2D::Start() {

}

void Transform2D::SetSize(float scaleX,float scaleY) {
	entity.GetSprite().scale({scaleX,scaleY});
}

void Transform2D::SetPos(float X, float Y) {
	entity.GetSprite().setPosition(X,Y);
}

float Transform2D::GetPosX() {
	return entity.GetSprite().getPosition().x;
}

float Transform2D::GetPosY() {
	return entity.GetSprite().getPosition().y;
}

void Transform2D::SetRotation(float degree) {
	entity.GetSprite().rotate(degree);
}
