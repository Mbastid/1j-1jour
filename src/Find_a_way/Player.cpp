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
		SetDirection(GetPosition().x, 0);
	}
	if (collidingSide == Top) 
	{
		SetDirection(GetPosition().x, 0);
	}
	if (collidingSide == Right)
	{
		SetDirection(0, GetPosition().y);
	}
	if (collidingSide == Left)
	{
		SetDirection(0, GetPosition().y);
	}
}