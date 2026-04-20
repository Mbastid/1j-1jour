#pragma once
#include "GravityEntity.h"


class Player : public GravityEntity
{
private:
	int life = 2;
	int nb_Jump = 2;

public:
	void DecreaseJump() { nb_Jump -= 1; }

	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;

	int GetNbJump() { return nb_Jump; }
	void takeDamage() { life -= 1; }

	void OnInitialize() override;
	void OnUpdate() override;
};