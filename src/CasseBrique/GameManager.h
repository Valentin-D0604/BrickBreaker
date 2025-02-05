#pragma once
#include "SFML/Graphics.hpp"
#include "SceneManager.h"
#include <string>

class GameManager
{
	static GameManager* Minstance;
	sf::RenderWindow* Window = new sf::RenderWindow();
	SceneManager sceneManager;
	int CurrentScene = 0;
 public:
	static GameManager* Getinstance();
	void Init();
	void Play();
	Scene* GetCurrentScene();
	float WindowSizeX();
	float WindowSizeY();
};

