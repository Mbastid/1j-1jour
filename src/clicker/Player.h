#pragma once
#include "Entity.h"


class Player : public Entity 
{
	
private :
	int life = 10;
	int AttackDamage;
	bool Attack;

	int money = 0;

	sf::FloatRect attackBox;
public :
	static Player& Get()
	{
		static Player instance;
		return instance;
	}
	void MoveRight() { SetDirection(1.f, 0.f,400); }	
	void MoveLeft() { SetDirection(-1.f, 0.f,400); }
	void up() { SetDirection(0.f, -1.f,400); }
	void down() { SetDirection(0.f, 1.f,400); }
	void SetLife(int newLife) { life = newLife; }
	void SetDamage(int newDamage) { AttackDamage = newDamage; }
	void Click() { Attack = true; }
	void unClick() { Attack = false; }
	void addMoney(int amount) { money += amount; }
	void addLife(int lifetoadd) { life += lifetoadd; }
	void addDamage(int Damagetoadd) { AttackDamage += Damagetoadd; }

	bool IsAttacking() { return Attack; }
	int GetLife() { return life; }
	int GetDamage() { return AttackDamage; }
	int GetMoney() const { return money; }
	void takeDamage() { life -= 1; }
	
	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;
	
	void OnInitialize() override;
	void OnUpdate() override;
};