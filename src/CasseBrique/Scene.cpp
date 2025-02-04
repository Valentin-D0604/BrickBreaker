#include "pch.h"
#include "Scene.h"
#include "SpriteRender.h"

void Scene::Updates(float dt) {
	for (auto& comp : comps) {
		std::cout << "carrpte !";
	}
	std::cout << "\n";
}

 void Scene::draw(sf::RenderTarget& target, sf::RenderStates states) const {
	
}

Component* Scene::AddComponent(Component* comp) {
	comps.push_back(comp);
	return comp;
}

