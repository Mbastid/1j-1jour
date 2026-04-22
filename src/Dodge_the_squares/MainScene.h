#pragma once
#include "Scene.h"
#include "Player.h"
#include "Ennemy_Square.h"

class MainScene : public Scene
{
private:

	Player* m_Player;

	float spawnTimer;
	float ReboundTimer;
	float LevelCooldown;

	std::vector<Ennemy_Square*> m_Ennemies;

	sf::Clock m_clock;


public:

	Player* GetPlayer() { return m_Player; }



	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override;

};