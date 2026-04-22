#pragma once
#include "Entity.h"


class Player : public Entity 
{
private :
	int life = 3;

public :

	void MoveRight() { SetDirection(1.f, 0.f,400); }	
	void MoveLeft() { SetDirection(-1.f, 0.f,400); }
	void up() { SetDirection(0.f, -1.f,400); }
	void down() { SetDirection(0.f, 1.f,400); }

	int GetLife() { return life; }

	void takeDamage() { life -= 1; }
	
	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;
	
	void OnInitialize() override;
	void OnUpdate() override;
};