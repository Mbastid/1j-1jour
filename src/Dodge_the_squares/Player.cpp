#include "Player.h"


void Player::OnInitialize()
{

}

void Player::OnUpdate()
{

}

void Player::OnCollision(Entity* pOther, CollidingSide collidingSide)
{
	if (collidingSide == Bottom) 
	{
		takeDamage();
	}
	else if (collidingSide == Top)
	{
		takeDamage();
	}
	else if (collidingSide == Right)
	{
		takeDamage();
	}
	else if (collidingSide == Left)
	{
		takeDamage();
	}
}
