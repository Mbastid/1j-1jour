#include "MainScene.h"
#include "Player.h"

#include "AABBCollider.h"

#include "Utils.h"
#include "Debug.h"
#include <iostream>
#include <SFML/Graphics/RectangleShape.hpp>

void MainScene::OnInitialize()
{
	m_Background = CreateSprite<Parallax>(1920, 1080, "../../../res/Assets/Background.png", nullptr);
	
	m_Background2 = CreateSprite<Parallax>(1920, 1080, "../../../res/Assets/Background.png", nullptr);
	
	m_Background->GetSprite()->setPosition(0.f, 0.f);

	float width = m_Background->GetSprite()->getGlobalBounds().width;
	m_Background2->GetSprite()->setPosition(width, 0.f);
	
	m_Background->Init(2.f, 1920.f);
	m_Background2->Init(2.f, 3840.f);
	

	m_Player = CreateSprite<Player>(100, 200, "../../../res/Assets/Run.png", new AABBCollider(100, 200));
	m_Player->SetPosition(200, 750);
	m_Player->SetSpeed(0);
	m_Player->SetRigidBody(true);
	m_Player->SetGravityStrength(5000.f);
	m_Player->SetJumpStrength(1800.f);

	Entity* entity = CreateRectangle<Entity>(3900, 100, sf::Color::Transparent, new AABBCollider(3900, 100));
	entity->SetStatic(true);
	entity->SetRigidBody(true);
	entity->SetPosition(0, 950);
	
	
}

void MainScene::OnEvent(const sf::Event& event)
{
	if (event.type == sf::Event::KeyPressed)
	{

		if (event.key.code == sf::Keyboard::Space && m_Player->GetNbJump() > 0)
		{
			//std::cout << "espace est pressé" << std::endl;
			/*jump = true;*/
			m_Player->Jump();
			m_Player->DecreaseJump();

		}
	}
}

void MainScene::OnUpdate() 
{

}