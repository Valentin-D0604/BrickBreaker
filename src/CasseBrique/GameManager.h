#pragma once
#include "SFML/Graphics.hpp"
#include "SceneManager.h"

class GameManager
{
	static GameManager* Minstance;
	SceneManager sceneManager;
	int CurrentScene = 0;
 public:
	static GameManager* Getinstance();
	void Init();
	void Play();
	Scene* GetCurrentScene();
};

