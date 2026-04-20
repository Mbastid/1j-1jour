#include "Parallax.h"
#include "Player.h"
#include "MainScene.h"
#include "GameManager.h"

void Parallax::Init(float speed, float loopWidth)
{
    mSpeed = speed;

    if (!GetSprite())
        return;

    mStartX = GetSprite()->getPosition().x;
    mStartY = GetSprite()->getPosition().y;
    mOffsetX = mStartX;

    if (loopWidth > 0.f)
        mLoopWidth = loopWidth;
    else
        mLoopWidth = GetSprite()->getGlobalBounds().width;
}

void Parallax::OnUpdate()
{
    if (!GetSprite())
        return;

    mOffsetX -= mSpeed;

    if (mLoopWidth > 0.f)
    {
        while (mOffsetX <= -mLoopWidth)
            mOffsetX += mLoopWidth * 2.f;
    }

    GetSprite()->setPosition(mOffsetX, mStartY);
}

void Parallax::OnDestroy()
{
}

