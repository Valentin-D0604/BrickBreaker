#include "pch.h"
#include "SceneManager.h"

void SceneManager::AddScene(Scene* scene) {
	scenes.push_back(scene);
}

void SceneManager::setScene(int scene) {
	if (scene >= 0 && scene < scenes.size())	{
		currentScene = scene;
	}
}

Scene* SceneManager::GetScene() {
	return scenes[currentScene];
}