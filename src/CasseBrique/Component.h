#pragma once
#include "SFML/Graphics.hpp"

class Component
{
	int id;
public : 

	virtual void Awake() = 0;
	virtual void Start() = 0;
	template <typename T>
	T* Add();
	template <typename T>
	T* Get(); 
	template <typename T>
	T* GetAll();
};

