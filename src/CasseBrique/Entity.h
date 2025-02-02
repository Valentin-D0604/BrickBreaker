#pragma once
class Entity
{
	int ID;
public : 
	template<typename T>
	T* AddComponent();
	template<typename T>
	T* GetComponent();
};

