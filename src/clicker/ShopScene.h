#pragma once
#include "Entity.h"
#include "Scene.h"
#include "MainScene.h"
#include "MenuScene.h"
#include "GameManager.h"
#include "Player.h"

class ShopScene : public Scene
{
private :
	GameManager* Gmanager;

	Player* m_Player;

	Entity* DamageUpgradeButton;
	Entity* LifeUpgradeButton;
	Entity* PlayButton;


public:

	void RestartScene();

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;
};
