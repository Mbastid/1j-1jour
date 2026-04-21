#pragma once
#include "Scene.h"
#include "Parallax.h"
#include "Player.h"


class MainScene : public Scene
{private:

	Player* m_Player;
	Parallax* m_Background;
	Parallax* m_Background2;

	float spawnTimer;

public:

	Player* GetPlayer() { return m_Player; }



	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override ;

};