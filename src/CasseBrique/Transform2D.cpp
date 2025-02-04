#include "pch.h"
#include "Transform2D.h"
#include <iostream>

Transform2D::Transform2D(int id)
{
	this->id = id;
}

void Transform2D::Awake() {
	
}

void Transform2D::Start() {

}

//void Transform2D::Update(float dt, Component* comp) {
//
//}
//
//void Transform2D::SetSize(float scaleX,float scaleY) {
//	scale({scaleX,scaleY});
//}
//
//void Transform2D::SetPos(float X, float Y) {
//	setPosition(X,Y);
//}
//
//float Transform2D::GetPosX() {
//	int x = getPosition().x;
//	std::cout << x;
//	return x;
//}
//
//float Transform2D::GetPosY() {
//	return getPosition().y;
//}
//
//void Transform2D::SetRotation(float degree) {
//	rotate(degree);
//}
