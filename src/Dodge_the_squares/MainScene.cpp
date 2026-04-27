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
	m_Player = CreateSprite<Player>(30.f, 30.f, "../../../res/Assets/ship_2.png" , new AABBCollider(30.f, 30.f));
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

	seconds = m_clock.getElapsedTime().asSeconds();
	LevelCooldown += GetDeltaTime();
	level = (int)(seconds / 30.f) + 1;
	Debug::DrawText(10.f, 30.f, "Time : " + std::to_string(seconds), sf::Color::White);
	Debug::DrawText(10.f, 50.f, "Level : " + std::to_string(level), sf::Color::White);
	Debug::DrawText(10.f, 70.f, "Life : " + std::to_string(m_Player->GetLife()), sf::Color::White);

	ReboundTimer += GetDeltaTime();



	if (sf::Keyboard::isKeyPressed(sf::Keyboard::D))
	{
		m_Player->MoveRight();


	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Q))
	{
		m_Player->MoveLeft();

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


		Ennemy_Square* ennemy = CreateSprite<Ennemy_Square>(50.f, 50.f, "../../../res/Assets/meteor.png", new AABBCollider(50.f, 50.f));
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
			if (m_Ennemies[i]->GetSpeed() < 600.f)
			m_Ennemies[i]->SetSpeed(m_Ennemies[i]->GetSpeed() * 1.5);
		}
		
	}


	for(int i = 0; i < m_Ennemies.size(); i++)
	{

		if (m_Ennemies[i]->GetPosition().x < 25) {
			m_Ennemies[i]->SetPosition(25, m_Ennemies[i]->GetPosition().y);
			m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x * -1, m_Ennemies[i]->GetDirection().y);
		}
		if (m_Ennemies[i]->GetPosition().x > 1920 - 25) {
			m_Ennemies[i]->SetPosition(1920 - 25, m_Ennemies[i]->GetPosition().y);
			m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x * -1, m_Ennemies[i]->GetDirection().y);
		}
		if (m_Ennemies[i]->GetPosition().y < 25) {
			m_Ennemies[i]->SetPosition(m_Ennemies[i]->GetPosition().x, 25);
			m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x, m_Ennemies[i]->GetDirection().y * -1);
		}
		if (m_Ennemies[i]->GetPosition().y > 1080 - 25) {
			m_Ennemies[i]->SetPosition(m_Ennemies[i]->GetPosition().x,1080 - 25);
			m_Ennemies[i]->SetDirection(m_Ennemies[i]->GetDirection().x, m_Ennemies[i]->GetDirection().y * -1);
		}

	}
	
	if (m_Player->GetLife() <= 0) 
	{
		Debug::DrawText(GetWindowWidth()/2, GetWindowHeight()/2, "GAME OVER", sf::Color::Transparent);

		//RestartCooldown += GetDeltaTime();

	/*	if (RestartCooldown > 5) 
		{
			ShouldRestart = true;
		}*/
	}

	//if (ShouldRestart)
	//{
	//	RestartScene();
	//}
}
	
void MainScene::RestartScene()
{
	if (m_Player)
	{
		delete m_Player;
		m_Player = nullptr;
	}

	for (Ennemy_Square* enemy : m_Ennemies)
		delete enemy;

	m_Ennemies.clear();

	RestartCooldown = 0.f;
	seconds = 0;
	level = 0;
	ShouldRestart = false;

	OnInitialize();
}
