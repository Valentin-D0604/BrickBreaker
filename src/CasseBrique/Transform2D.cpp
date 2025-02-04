#include "pch.h"
#include "Transform2D.h"

void Transform2D::Awake() {
	
}

void Transform2D::Start() {

}

void Transform2D::Update(float dt, Component* comp) {

}

void Transform2D::SetSize(float scaleX,float scaleY) {
	scale({scaleX,scaleY});
}

void Transform2D::SetPos(float X, float Y) {
	setPosition(X,Y);
}

float Transform2D::GetPosX() {
	return getPosition().x;
}

float Transform2D::GetPosY() {
	return getPosition().y;
}

void Transform2D::SetRotation(float degree) {
	rotate(degree);
}
