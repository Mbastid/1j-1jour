#pragma once 
#include "Entity.h"

class Ennemy_Square : public Entity
{
public :
		
	void OnInitialize() override;	
	void OnUpdate() override;
	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;
};