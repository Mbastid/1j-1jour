#include "Square_Shape.h"

void Square_Shape::OnInitialize()
{

}

void Square_Shape::OnUpdate()
{

}

void Square_Shape::OnCollision(Entity* pOther, CollidingSide collidingSide)
{
	if (collidingSide == CollidingSide::Top)
	{
		SetDirection(GetDirection().x, GetDirection().y *= -1);
	}
	else if (collidingSide == CollidingSide::Bottom)
	{
		SetDirection(GetDirection().x, GetDirection().y *= -1);
	}
	else if (collidingSide == CollidingSide::Left)
	{
		SetDirection(GetDirection().x *= -1, GetDirection().y);
	}
	else if (collidingSide == CollidingSide::Right)
	{
		SetDirection(GetDirection().x *= -1, GetDirection().y);
	}
}