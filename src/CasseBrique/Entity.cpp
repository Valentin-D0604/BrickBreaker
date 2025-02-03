#include "pch.h"
#include "Entity.h"

template<typename T>
T* Entity::AddComponent() {
	T* t = new T();
	Components.push_back(t); // ?
	return t;
}

template<typename T>
T* Entity::GetComponent() {

}

sf::Sprite Entity::GetSprite() {
	return sprite;
}
