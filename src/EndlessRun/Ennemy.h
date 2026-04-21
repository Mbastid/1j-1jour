#pragma once
#include "Entity.h"

class Ennemy : public Entity
{
public :

	void OnInitialize() override;
	void OnUpdate() override;
};