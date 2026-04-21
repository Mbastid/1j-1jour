#include "MainScene.h"
#include "Player.h"
#include "Ennemy.h"

#include "AABBCollider.h"

#include "Utils.h"
#include "Debug.h"
#include <iostream>
#include <SFML/Graphics/RectangleShape.hpp>
#include <math.h>

void MainScene::OnInitialize()
{
	m_Background = CreateSprite<Parallax>(1920, 1080, "../../../res/Assets/Background.png", nullptr);
	
	m_Background2 = CreateSprite<Parallax>(1920, 1080, "../../../res/Assets/Background.png", nullptr);
	
	m_Background->GetSprite()->setPosition(0.f, 0.f);

	float width = m_Background->GetSprite()->getGlobalBounds().width;
	m_Background2->GetSprite()->setPosition(width, 0.f);
	
	m_Background->Init(2.f, 1920.f);
	m_Background2->Init(2.f, 3840.f);
	
	

	m_Player = CreateSprite<Player>(195, 183, "../../../res/Assets/tile000.png", new AABBCollider(195, 183));
	m_Player->SetPosition(200, 570);
	m_Player->SetSpeed(0);
	m_Player->SetRigidBody(true);
	m_Player->SetGravityStrength(3000.f);
	m_Player->SetJumpStrength(1500.f);

	Entity* entity = CreateRectangle<Entity>(3900, 100, sf::Color::Transparent, new AABBCollider(3900, 100));
	entity->SetStatic(true);
	entity->SetRigidBody(true);
	entity->SetPosition(0, 770);
	
	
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
	spawnTimer += GetDeltaTime();

	if (spawnTimer >= 5.f)
	{
		spawnTimer -= 5.f;

		Ennemy* ennemy = nullptr;
		int type = rand() % 2;

		if (type == 0) 
		{
			ennemy = CreateSprite<Ennemy>(192, 192, "../../../res/Assets/red_totem014.png", new AABBCollider(105,141));
			ennemy->SetPosition(1804, 528);
			
		}
			
		else 
		{
			ennemy = CreateSprite<Ennemy>(192, 192, "../../../res/Assets/blue_totem014.png", new AABBCollider(105, 141));
			ennemy->SetPosition(1804, 628);
			
		
		}
		ennemy->SetTag(2);
		ennemy->SetRigidBody(false);
		ennemy->SetDirection(-1, 0, 500.f);
	}

	if (m_Player->GetLife() <= 0) 
	{
		sf::Event::Closed;
	}

}