#pragma once
#include "GravityEntity.h"


class Player : public GravityEntity
{
private:
	int life = 2;
	int nb_Jump = 2;

	std::vector<sf::Texture> frames;
	sf::Sprite sprite;

	int currentFrame = 0;
	float animationTimer = 0.f;
	float frameDuration = 0.12f;

public:
	void DecreaseJump() { nb_Jump -= 1; }

	void OnCollision(Entity* pOther, CollidingSide collidingSide) override;

	int GetNbJump() { return nb_Jump; }
	int GetLife() { return life; }

	void takeDamage() { life -= 1; }

	void OnInitialize() override;
	void OnUpdate() override;
};