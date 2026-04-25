#pragma once
#include "Scene.h"
#include "Player.h"
#include "Entity.h"

class GameManager;

class MainScene : public Scene
{
private:

	Player* m_Player;

	Entity* Background;
	Entity* Ground;
	Entity* Ground2;
	Entity* Ground3;

	Entity* Stairs;
	Entity* Stairs2;
	Entity* Stairs3;
	Entity* Stairs4;
	Entity* Stairs5;
	Entity* Stairs6;
	Entity* Stairs7;


	GameManager* Gmanager;
	sf::RenderWindow* m_window;

public:

	Player* GetPlayer() { return m_Player; }

	void RestartScene();

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;

};