#pragma once
#include <iostream>
#include <vector>
#include "Component.h"

class Scene
{
	//std::vector<Entity> entities;
	std::vector<Component*> comps;
public :
	void Updates();
	void Draw();
	Component* AddEntity();
	template<typename T>
	T* Get();
	template<typename T>
	T* Getall();

};

template<typename T>
T* Scene::Get() {

}

template<typename T>
T* Scene::Getall() {

}
