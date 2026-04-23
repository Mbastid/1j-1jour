#pragma once
#include "Entity.h"


class Player : public Entity 
{
private :
	int life;
	int AttackDamage;
	bool Attack;

	sf::FloatRect attackBox;
public :

	void MoveRight() { SetDirection(1.f, 0.f,400); }	
	void MoveLeft() { SetDirection(-1.f, 0.f,400); }
	void up() { SetDirection(0.f, -1.f,400); }
	void down() { SetDirection(0.f, 1.f,400); }
	void SetLife(int newLife) { life = newLife; }
	void SetDamage(int newDamage) { AttackDamage = newDamage; }
	void Click() { Attack = true; }
	void unClick() { Attack = false; }

	bool IsAttacking() { return Attack; }
	int GetLife() { return life; }
	int GetDamage() { return AttackDamage; }

	void takeDamage() { life -= 1; }
	
	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;
	
	void OnInitialize() override;
	void OnUpdate() override;
};