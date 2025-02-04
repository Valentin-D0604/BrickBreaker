#pragma once
#include "SFML/Graphics.hpp"

class Scene;
class Component
{
	int id;
	std::vector<Component*> components;
public : 
	virtual void Awake() = 0;
	virtual void Start() = 0;
	template <typename T>
	T* Add(Scene* scene);
	template <typename T>
	T* Get(); 
	template <typename T>
	T* GetAll();
};


template <typename T>
T* Component::Add(Scene* scene) {
	T* t = new T();
	components.push_back(t);
	//scene->AddComponent(t);
	return t;
}

template <typename T>
T* Component::Get() {
	for (Component* comp : components) {
		if (T* result = dynamic_cast<T*>(comp)) {
			return result;
		}
	}
	return 0;
}

template <typename T>
T* Component::GetAll() {
	return 0;
}