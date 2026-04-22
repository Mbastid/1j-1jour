#include "MainScene.h"
#include "Player.h"
#include "Ennemy_Square.h"

#include "AABBCollider.h"

#include "Utils.h"
#include "Debug.h"
#include <iostream>
#include <SFML/Graphics/RectangleShape.hpp>
#include <math.h>


void MainScene::OnInitialize() 
{
	m_Player = CreateRectangle<Player>(50.f, 50.f, sf::Color::Green, new AABBCollider(50.f, 50.f));
	m_Player->SetPosition(GetWindowWidth() / 2.f, GetWindowHeight() / 2.f);
	m_Player->SetRigidBody(true);

	m_clock.restart().asSeconds();
}

void MainScene::OnEvent(const sf::Event& event)
{
	bool MoveRight = false;
	bool MoveLeft = false;
	bool MoveUp = false;
	bool MoveDown = false;

	if (event.type == sf::Event::KeyReleased)
	{
		if (event.key.code == sf::Keyboard::D)
		{
			MoveRight = false;
			m_Player->SetSpeed(0);
			m_Player->SetDirection(0, m_Player->GetPosition().y, 0);
		}

		if (event.key.code == sf::Keyboard::Q)
		{
			MoveLeft = false;
			m_Player->SetSpeed(0);
			m_Player->SetDirection(0, m_Player->GetPosition().y, 0);
		}
		if(event.key.code == sf::Keyboard::Z)
		{
			MoveUp = false;
			m_Player->SetSpeed(0);
			m_Player->SetDirection(m_Player->GetPosition().x, 0, 0);
		}
		if(event.key.code == sf::Keyboard::S)
		{
			MoveDown = false;
			m_Player->SetSpeed(0);
			m_Player->SetDirection(m_Player->GetPosition().x, 0, 0);
		}
	}
}

void MainScene::OnUpdate()
{

	float seconds = m_clock.getElapsedTime().asSeconds();
	LevelCooldown += GetDeltaTime();
	int level = (int)(seconds / 30.f) + 1;
	Debug::DrawText(10.f, 30.f, "Time : " + std::to_string(seconds), sf::Color::White);
	Debug::DrawText(10.f, 50.f, "Level : " + std::to_string(level), sf::Color::White);

	ReboundTimer += GetDeltaTime();



	if (sf::Keyboard::isKeyPressed(sf::Keyboard::D))
	{
		m_Player->Right();


	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Q))
	{
		m_Player->Left();

	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Z))
	{
		m_Player->up();

	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::S))
	{
		m_Player->down();

	}

	spawnTimer += GetDeltaTime();
	ReboundTimer += GetDeltaTime();

	if (spawnTimer >= 5.f && m_Ennemies.size() < 10)
	{
		spawnTimer -= 5.f;

		int randomX = rand() % 1920;	
		int randomY = rand() % 1080;
		int randomDirectionX = (rand() % 2 == 0) ? 1 : -1;
		int randomDirectionY = (rand() % 2 == 0) ? 1 : -1;


		Ennemy_Square* ennemy = CreateRectangle<Ennemy_Square>(50.f, 50.f, sf::Color::Magenta, new AABBCollider(50.f, 50.f));
		ennemy->SetPosition(randomX, randomY);
		ennemy->SetDirection(randomDirectionX, randomDirectionY, 100.f);
		ennemy->SetRigidBody(true);
		m_Ennemies.push_back(ennemy);
	}

	if (LevelCooldown >= 2.f)
	{
		LevelCooldown -= 2.f;
		for (int i = 0; i < m_Ennemies.size(); i++)
		{
			m_Ennemies[i]->SetSpeed(m_Ennemies[i]->GetSpeed() * 1.5);
		}
		
	}


	for(int i = 0; i < m_Ennemies.size(); i++)
	{


		if (m_Ennemies[i]->GetPosition().x > 1920 && ReboundTimer >= 0.1f)
		{
			ReboundTimer -= 0.1f;
			if (m_Ennemies[i]->GetPosition().y > 1080 || m_Ennemies[i]->GetPosition().y < 0)
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x, m_Ennemies[i]->GetDirection().y *= -1, 200.f);
			}
			else
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x *= -1, m_Ennemies[i]->GetDirection().y, 200.f);
			}
		}
		else if (m_Ennemies[i]->GetPosition().x < 0 && ReboundTimer >= 0.1f)
		{
			ReboundTimer -= 0.1f;
			if (m_Ennemies[i]->GetPosition().y > 1080 || m_Ennemies[i]->GetPosition().y < 0)
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x, m_Ennemies[i]->GetDirection().y *= -1, 200.f);
			}
			else
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x *= -1, m_Ennemies[i]->GetDirection().y, 200.f);
			}
		}
		else if (m_Ennemies[i]->GetPosition().y > 1080 && ReboundTimer >= 0.1f)
		{
			ReboundTimer -= 0.1f;
			if (m_Ennemies[i]->GetPosition().x > 1920 || m_Ennemies[i]->GetPosition().x < 0)
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x *= -1, m_Ennemies[i]->GetDirection().y, 200.f);
			}
			else 
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x, m_Ennemies[i]->GetDirection().y *= -1, 200.f);
			}
		}
		else if (m_Ennemies[i]->GetPosition().y < 0 && ReboundTimer >= 0.1f)
		{
			ReboundTimer -= 0.1f;
			if (m_Ennemies[i]->GetPosition().x > 1920 || m_Ennemies[i]->GetPosition().x < 0)
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x *= -1, m_Ennemies[i]->GetDirection().y, 200.f);
			}
			else
			{
				m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x, m_Ennemies[i]->GetDirection().y *= -1, 200.f);
			}
		}


	}
			

	
}
	

