#pragma once
#include <iostream>
#include <vector>
#include "SFML/Graphics.hpp"
#include "Entity.h"

class Scene
{
	std::vector<Entity> entities;
public :
	void Updates();
	void Draw();
	void AddEntity(); // Template ?

};

