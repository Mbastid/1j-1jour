#pragma once
#include "Scene.h"
#include "Player.h"
#include "Entity.h"

class GameManager;

class CityScene : public Scene
{
private:

	Player* m_Player;

	Entity* Background;
	Entity* Ground;
	

	GameManager* Gmanager;
	sf::RenderWindow* m_window;

public:

	Player* GetPlayer() { return m_Player; }

	void RestartScene();

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;

};