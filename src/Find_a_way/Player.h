#pragma once
#include "GravityEntity.h"

class Player : public GravityEntity
{
public:

	void MoveRight() { SetDirection(1.f, 0.f, 400); }
	void MoveLeft() { SetDirection(-1.f, 0.f, 400); }
	void up() { SetDirection(0.f, -1.f, 400); }
	void down() { SetDirection(0.f, 1.f, 400); }

	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;

	void OnInitialize() override;
	void OnUpdate() override;
};