#pragma once
#include "Entity.h"

class Player;
class MainScene;

class Parallax : public Entity
{
private:

    float mOffsetX = 0.f;
    float mSpeed = 2.f;
    float mLoopWidth = 0.f;
    float mStartY = 0.f;
    float mStartX = 0.f;
public:

    void Init(float speed = 2.f, float loopWidth = 0.f);

    void OnUpdate() override;

    void OnDestroy() override;

};