#include "Parallax.h"
#include "Player.h"
#include "MainScene.h"
#include "GameManager.h"

void Parallax::Init(float speed, float loopWidth)
{
    mSpeed = speed;
    mLoopWidth = loopWidth;

    if (GetSprite())
    {
        mOffsetX = GetSprite()->getPosition().x;
        mStartY = GetSprite()->getPosition().y;
        mOffsetX = mStartX;
    }
}

void Parallax::OnUpdate()
{
    if (!GetSprite())
        return;

    mOffsetX -= mSpeed;

    if (mLoopWidth > 0.f)
    {
        while (mOffsetX <= mStartX - mLoopWidth)
            mOffsetX += mLoopWidth;
    }

    GetSprite()->setPosition(mOffsetX, mStartY);
}

void Parallax::OnDestroy()
{
}