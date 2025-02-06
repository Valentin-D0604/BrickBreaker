#include "pch.h"
#include "Component.h"

 void Component::Awake() {

}
 void Component::Start() {

 }

 int Component::GetID() {
	 return id;
 }

 void Component::SetID(int ID, Component* comp) {
	 comp->id = ID;
	 id = ID;
 }