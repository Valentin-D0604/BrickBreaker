#pragma once
#include "Scene.h"

class SceneManager
{
	std::vector<Scene*> scenes;
public : 
	void setScene(int scene);
	void GetScene();
};

