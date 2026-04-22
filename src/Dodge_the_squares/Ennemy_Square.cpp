#include "Ennemy_Square.h"

void Ennemy_Square::OnInitialize()
{

}

void Ennemy_Square::OnUpdate()
{

}

void Ennemy_Square::OnCollision(Entity* pOther, CollidingSide collidingSide)
{
	if (collidingSide == CollidingSide::Top)
	{
		SetDirection(GetDirection().x, GetDirection().y *= -1, 200.f);
	}
	else if (collidingSide == CollidingSide::Bottom)
	{
		SetDirection(GetDirection().x, GetDirection().y *= -1, 200.f);
	}
	else if(collidingSide == CollidingSide::Left)
	{
		SetDirection(GetDirection().x *= -1, GetDirection().y , 200.f);
	}
	else if (collidingSide == CollidingSide::Right)
	{
		SetDirection(GetDirection().x *= -1, GetDirection().y, 200.f);
	}
}