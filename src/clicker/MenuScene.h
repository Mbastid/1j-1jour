#pragma once
#include "Entity.h"
#include "Scene.h"
#include "MainScene.h"
#include "ShopScene.h"
#include "Player.h"

class MenuScene : public Scene
{
private :
	Entity* PlayButton;
	Entity* ShopButton;
	GameManager* Gmanager;

	Player* m_Player;

public :

	void RestartScene();

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;
};

