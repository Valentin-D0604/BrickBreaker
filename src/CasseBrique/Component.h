#pragma once
#include "SFML/Graphics.hpp"
#include "GameManager.h"
class SceneManager;
class Scene;
class Component
{
protected:
	int id;
	//std::vector<Component*> components;
public : 
	virtual void Awake() = 0;
	virtual void Start() = 0;
	//virtual void Update(float dt, Component* comp) = 0;
	template <typename T>
	T* Add(SceneManager& scene);
	template <typename T>
	T* Get() const; 
	template <typename T>
	T* GetAll() const;
	//Component* GetType(int i) {
	//	return components[i];
	//}
};


template <typename T>
T* Component::Add(SceneManager& scene) {
	T* t = new T();
	t->id = id;
	//GameManager::getinstance()->getcurrentscene().AddComponent(t);
	//GameManager::Getinstance()->
	//components.push_back(t);
	//scene.GetScene().AddComponent(t);
	return t;
}

template <typename T>
T* Component::Get() const {
	//gamemanager::getinstance()->getcurrentscene().getall<T>()
	// for pour check ID
	return 0;
}

template <typename T>
T* Component::GetAll() const {
	//gamemanager::getinstance()->getcurrentscene().getall<T>()
// for pour check ID
	return 0;
}



