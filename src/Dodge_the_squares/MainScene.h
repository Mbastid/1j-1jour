#pragma once
#include "Scene.h"
#include "Player.h"
#include "Ennemy_Square.h"

class MainScene : public Scene
{
private:

	Player* m_Player;

	Entity* Background;
	Entity* Background2;
	
	float spawnTimer;
	float ReboundTimer;
	float LevelCooldown;
	float RestartCooldown;
	float seconds;
	int level;

	bool ShouldRestart = false;

	std::vector<Ennemy_Square*> m_Ennemies;

	sf::Clock m_clock;

	GameManager* Gmanager;

public:

	Player* GetPlayer() { return m_Player; }

	void RestartScene();

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;

};