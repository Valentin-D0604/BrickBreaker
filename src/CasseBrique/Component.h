#pragma once
class Component
{
	int id;
public : 

	virtual void Awake() = 0
	virtual void Start() = 0
	void Add<T>();
	void Get<T>(); 
	void GetAll<T>();
};

