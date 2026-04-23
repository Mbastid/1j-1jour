#pragma once
#include "Scene.h"
#include "Player.h"
#include "Ennemy_Square.h"
#include "Square_Shape.h"
#include "MenuScene.h"

class GameManager;

class MainScene : public Scene
{
private:

	Player* m_Player;

	Entity* Background;
	Entity* Background2;
	
	float spawnTimer;
	float ReboundTimer;
	float RestartCooldown;
	float seconds;

	bool ShouldRestart = false;

	std::vector<Ennemy_Square*> m_Ennemies;
	std::vector<Square_Shape*> m_Shapes;

	sf::Clock m_clock;

	GameManager* Gmanager;
	sf::RenderWindow* m_window;

	

public:

	Player* GetPlayer() { return m_Player; }

	void RestartScene();

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;

};