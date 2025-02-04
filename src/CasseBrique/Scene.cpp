#include "pch.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include "Behavior.h"

void Scene::Updates(float dt) {
	//for (int i = 0; i < comps.size(); i++) {
	//	comps[i]->Update(dt,comps[i]);
	//}
	////for (auto& comp : comps) {
	////	//if (comp->GetType(0) == comps[0]->Get<SpriteRender>()) {
	////	//	std::cout << "parking";
	////	
	////}
	//std::cout << "\n";

	std::vector<Behavior*> b = Getall<Behavior>();

	for (Behavior* t : b) {
		t->Update(dt);
	}


}

 void Scene::draw(sf::RenderTarget& target, sf::RenderStates states) const {
	std::vector<Render*> b = Getall<Render>();

	for (Render* t : b) {
		target.draw(*t);
	}
}

Component* Scene::AddComponent(Component* comp) {
	comps.push_back(comp);
	return comp;
}

Transform2D* Scene::CreateEntity()
{
	Transform2D* t = new Transform2D(maxID);
	maxID++;
	AddComponent(t);
	return t;
}

