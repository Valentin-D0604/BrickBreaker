#pragma once
#include <iostream>
#include <vector>
#include "SFML/Graphics.hpp"
#include "Entity.h"

class Scene
{
	std::vector<Entity> entities;
	std::vector<Component> comps;
public :
	void Updates();
	void Draw();
	template<typename T>
	T* AddEntity();
	template<typename T>
	T* Get();
	template<typename T>
	T* Getall();

};

