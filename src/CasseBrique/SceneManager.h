#pragma once
#include <iostream>
#include "Scene.h"

class SceneManager
{
	std::vector<Scene*> scenes;
public : 
	void setScene();
	void GetScene();
};

