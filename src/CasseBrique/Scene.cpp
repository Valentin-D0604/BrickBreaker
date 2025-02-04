#include "pch.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"

void Scene::Updates(float dt) {
	for (int i = 0; i < comps.size(); i++) {
		comps[i]->Update(dt,comps[i]);
	}
	//for (auto& comp : comps) {
	//	//if (comp->GetType(0) == comps[0]->Get<SpriteRender>()) {
	//	//	std::cout << "parking";
	//	
	//}
	std::cout << "\n";
}

 void Scene::draw(sf::RenderTarget& target, sf::RenderStates states) const {
	
}

Component* Scene::AddComponent(Component* comp) {
	comps.push_back(comp);
	return comp;
}

