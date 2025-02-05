#include "pch.h"
#include "Scene.h"
#include "SpriteRender.h"
#include "Transform2D.h"
#include "Behavior.h"

void Scene::Updates(float dt) {

	std::vector<Behavior*> b = Getall<Behavior>();

	for (Behavior* t : b) {
        if (std::find(comps.begin(), comps.end(), t) != comps.end()) {
            t->Update(dt);
        }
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

void Scene::RemoveEntity(Component* entity) {


    std::vector<Component*> toRemove;
    for (auto comp : comps) {
        if (comp->Get<Component>() == entity) {
            toRemove.push_back(comp);
        }
    }

    for (auto comp : toRemove) {
        auto it = std::find(comps.begin(), comps.end(), comp);
        if (it != comps.end()) {
            delete* it;
            comps.erase(it);
        }
    }

    auto it = std::find(comps.begin(), comps.end(), entity);
    if (it != comps.end()) {
        delete* it;
        comps.erase(it);
    }
}