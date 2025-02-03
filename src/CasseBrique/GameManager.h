#pragma once
class GameManager
{
	static GameManager* Minstance;
public : 
	static GameManager* Getinstance();
	void Init();
	void Play();
};

