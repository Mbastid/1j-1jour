#pragma once
#include "Scene.h"
//#include "Parallaxe.h"
#include "Player.h"


class MainScene : public Scene
{private:

	Player* m_Player;

public:

	Player* GetPlayer() { return m_Player; }

	void OnInitialize() override;
	void OnEvent(const sf::Event& event) override;
	void OnUpdate() override ;

};