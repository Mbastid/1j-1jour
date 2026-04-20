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
		mYVelocity = 0.f;
		nb_Jump = 2;
	}	

}
