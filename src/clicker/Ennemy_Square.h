#pragma once 
#include "Entity.h"

class Ennemy_Square : public Entity
{
private:
	int life;

	
public :
	void SetLife(int newLife) { life = newLife; }
	void takeDamage(int damage) { life -= damage; }

	int GetLife() const { return life; }

	void OnInitialize() override;	
	void OnUpdate() override;
	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;
};