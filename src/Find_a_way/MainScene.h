#pragma once
#include "Scene.h"
#include "Player.h"
#include "Entity.h"
#include "Camera.h"

class GameManager;

class MainScene : public Scene
{
private:

	Player* m_Player;

	Entity* Background;
	Entity* Ground;
	Entity* Ground2;
	Entity* Ground3;

	Entity* Wall;
	Entity* Wall2;
	Entity* Wall3;
	Entity* Wall4;
	Entity* Wall5;
	Entity* Wall6;
	Entity* Wall7;

	Entity* Border;
	Entity* Border2;

	Entity* Fog;

	GameManager* Gmanager;
	sf::RenderWindow* m_window;

public:

	Player* GetPlayer() { return m_Player; }

	void RestartScene();

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;

};