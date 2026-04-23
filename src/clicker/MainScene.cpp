#include "MainScene.h"
#include "Player.h"
#include "Ennemy_Square.h"

#include "AABBCollider.h"

#include "Utils.h"
#include "Debug.h"
#include <iostream>
#include <SFML/Graphics/RectangleShape.hpp>
#include "GameManager.h"
#include <SFML/Graphics.hpp>
#include <math.h>



void MainScene::OnInitialize() 
{
	m_Player = CreateTransparentRectangle<Player>(100.f, 100.f, sf::Color::Blue, nullptr);
	m_Player->SetPosition(GetWindowWidth() / 2.f, GetWindowHeight() / 2.f);
	m_Player->SetRigidBody(false);
	m_Player->SetDamage(1);
	m_Player->SetLife(10);

	m_clock.restart().asSeconds();

	m_window = GameManager::Get()->GetWindow();
}

void MainScene::OnEvent(const sf::Event& event)
{
	

	if (event.type == sf::Event::MouseButtonPressed) 
	{
		if(event.mouseButton.button == sf::Mouse::Left)
		{
			m_Player->Click();
		}
	}

}

void MainScene::OnUpdate()
{



	
	m_window->setMouseCursorVisible(false);

	seconds = m_clock.getElapsedTime().asSeconds();
	Debug::DrawText(10.f, 30.f, "Time : " + std::to_string(seconds), sf::Color::White);
	Debug::DrawText(10.f, 70.f, "Life : " + std::to_string(m_Player->GetLife()), sf::Color::White);


	
	ReboundTimer += GetDeltaTime();
	

	m_Player->SetPosition(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y); 

	spawnTimer += GetDeltaTime();
	ReboundTimer += GetDeltaTime();

	if (spawnTimer >= 2.5f && m_Ennemies.size() < 20)
	{
		spawnTimer -= 2.5f;

		int randomX = rand() % 1920;	
		int randomY = rand() % 1080;
		int randomDirectionX = (rand() % 2 == 0) ? 1 : -1;
		int randomDirectionY = (rand() % 2 == 0) ? 1 : -1;


		LifeShape = CreateRectangle<Entity>(50.f, 50.f, sf::Color::Red, nullptr);
		Ennemy_Square* ennemy = CreateTransparentRectangle<Ennemy_Square>(50.f, 50.f, sf::Color::Red, new AABBCollider(50.f, 50.f));
		ennemy->SetPosition(randomX, randomY);
		LifeShape->SetPosition(randomX, randomY);
		ennemy->SetLife(50);
		ennemy->SetDirection(randomDirectionX, randomDirectionY, 100.f);
		LifeShape->SetDirection(randomDirectionX, randomDirectionY,100.f);
		ennemy->SetRigidBody(true);
		m_Ennemies.push_back(ennemy);
		m_Shapes.push_back(LifeShape);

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

		Debug::DrawText(m_Ennemies[i]->GetPosition().x - 10, m_Ennemies[i]->GetPosition().y - 5 ,std::to_string(m_Ennemies[i]->GetLife()), sf::Color::White);


		if(m_Ennemies[i]->GetLife() <= 0)
		{
			m_Ennemies[i]->Destroy();
			m_Ennemies.erase(m_Ennemies.begin() + i);
		}

		if(m_Player->GetShape()->getGlobalBounds().intersects(m_Ennemies[i]->GetShape()->getGlobalBounds()) && m_Player->IsAttacking() == true)
		{
			m_Ennemies[i]->takeDamage(m_Player->GetDamage());
			m_Player->unClick();
		}
	}

	for (int i = 0; i < m_Shapes.size(); i++)
	{
		if (m_Shapes[i]->GetPosition().x < 25) {
			m_Shapes[i]->SetPosition(25, m_Shapes[i]->GetPosition().y);
			m_Shapes[i]->SetDirection(m_Shapes[i]->GetDirection().x * -1, m_Shapes[i]->GetDirection().y);
		}
		if (m_Shapes[i]->GetPosition().x > 1920 - 25) {
			m_Shapes[i]->SetPosition(1920 - 25, m_Shapes[i]->GetPosition().y);
			m_Shapes[i]->SetDirection(m_Shapes[i]->GetDirection().x * -1, m_Shapes[i]->GetDirection().y);
		}
		if (m_Shapes[i]->GetPosition().y < 25) {
			m_Shapes[i]->SetPosition(m_Shapes[i]->GetPosition().x, 25);
			m_Shapes[i]->SetDirection(m_Shapes[i]->GetDirection().x, m_Shapes[i]->GetDirection().y * -1);
		}
		if (m_Shapes[i]->GetPosition().y > 1080 - 25) {
			m_Shapes[i]->SetPosition(m_Shapes[i]->GetPosition().x, 1080 - 25);
			m_Shapes[i]->SetDirection(m_Shapes[i]->GetDirection().x, m_Shapes[i]->GetDirection().y * -1);
		}
	}
	
	if (m_Player->GetLife() <= 0) 
	{

	}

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
	ShouldRestart = false;

	OnInitialize();
}
