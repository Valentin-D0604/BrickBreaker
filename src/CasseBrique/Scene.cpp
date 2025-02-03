#include "pch.h"
#include "Scene.h"


void Scene::Updates(float dt) {
	for (auto& comp : comps) {
		//comp.Update(dt);
	}
}

 void Scene::draw(sf::RenderTarget& target, sf::RenderStates states) const {
	
}

Component* Scene::AddComponent(Component* comp) {
	comps.push_back(comp);
	return comp;
}

