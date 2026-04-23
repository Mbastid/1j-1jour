#pragma once 
#include "Entity.h"

class Square_Shape : public Entity
{
public:

	void OnInitialize() override;
	void OnUpdate() override;
	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;
};