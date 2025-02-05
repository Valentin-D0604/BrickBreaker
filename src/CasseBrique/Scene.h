#pragma once
#include <iostream>
#include <vector>
#include "SFML/Graphics.hpp"

class Component;
class BricksBehavior;
class Transform2D;
class Scene : public sf::Drawable
{
	//std::vector<Entity> entities;
	std::vector<Component*> comps;
	int maxID = 0;
public :
	void Updates(float dt);
	virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
	Component* AddComponent(Component* comp);
	//template<typename T>
	//T* Get();
	template<typename T>
	std::vector<T*> Getall() const;
	void RemoveEntity(Component* Entity);
	Transform2D* CreateEntity();
};

//template<typename T>
//T* Scene::Get() {
//	for (Component* comp : comps) {
//		if (T* result = dynamic_cast<T*>(comp)) {
//			return result;
//		}
//	}
//	return 0;
//}

template<typename T>
std::vector<T*> Scene::Getall() const {
	std::vector<T*> ret;
	for (Component* comp : comps) {
		if (T* result = dynamic_cast<T*>(comp)) {
			ret.push_back(result);
		}
	}
	return ret;
}
