#pragma once
#include "Scene.h"

class SceneManager
{
	std::vector<Scene*> scenes;
	int currentScene = 0;
public : 
	void AddScene(Scene* scene);
	void setScene(int scene);
	Scene* GetScene();
};

