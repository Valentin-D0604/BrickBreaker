#pragma once
#include "SFML/Graphics.hpp"
#include "GameManager.h"

//class GameManager;
class Component
{
protected:
	int id;
public : 
	virtual void Awake() = 0;
	virtual void Start() = 0;
	template <typename T>
	T* Add();
	template <typename T>
	T* Get() const; 
	template <typename T>
	std::vector<T*> GetAll() const;
	int GetID();
	void SetID(int ID,Component* comp);
};


template <typename T>
T* Component::Add() {
	T* t = new T();
	t->id = id;
	GameManager::Getinstance()->GetCurrentScene()->AddComponent(t);
	return t;
}

template <typename T>
T* Component::Get() const {
	auto allComponents = GameManager::Getinstance()->GetCurrentScene()->Getall<T>();
	for (T* comp : allComponents) {
		if (comp && comp->id == id) {
			return comp;
		}
	}
	return nullptr;
}

template <typename T>
std::vector<T*> Component::GetAll() const {
	std::vector<T*> ret = GameManager::Getinstance()->GetCurrentScene()->Getall<T>();
	return ret; 
}



