#pragma once
#include <iostream>
#include <vector>
#include "Component.h"

class Scene : public sf::Drawable
{
	//std::vector<Entity> entities;
	std::vector<Component*> comps;
public :
	void Updates(float dt);
	virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
	Component* AddComponent(Component* comp);
	template<typename T>
	T* Get();
	template<typename T>
	T* Getall();

};

template<typename T>
T* Scene::Get() {
	for (Component compo : comps) {
		compo = compo.Get<T>();
		 if (compo) {
			 return compo;
		 }
		 else {
			 return 0;
		 }
	}
	return 0;
}

template<typename T>
T* Scene::Getall() {
	return 0;
}
