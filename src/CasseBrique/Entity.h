#pragma once
#include "SFML/Graphics.hpp"
#include "Component.h"

class Entity
{
	int ID;
	sf::Sprite sprite;
	std::vector<Component> Components;
public : 
	template<typename T>
	T* AddComponent();
	template<typename T>
	T* GetComponent();
	sf::Sprite GetSprite();// ?
};

