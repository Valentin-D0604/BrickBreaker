#pragma once
#include "SFML/Graphics.hpp"

class SceneManager;
class Scene;
class Component
{
	int id;
	std::vector<Component*> components;
public : 
	virtual void Awake() = 0;
	virtual void Start() = 0;
	virtual void Update(float dt, Component* comp) = 0;
	template <typename T>
	T* Add(SceneManager& scene);
	template <typename T>
	T* Get(); 
	template <typename T>
	T* GetAll();
	Component* GetType(int i) {
		return components[i];
	}
};


template <typename T>
T* Component::Add(SceneManager& scene) {
	T* t = new T();
	components.push_back(t);
	//scene.GetScene().AddComponent(t);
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



