#pragma once
#include "SFML/Graphics.hpp"

class GameManager
{
	static GameManager* Minstance;
public : 
	static GameManager* Getinstance();
	void Init();
	void Play();
};

