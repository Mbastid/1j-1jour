#include "MainScene.h"
#include "Player.h"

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
	Background = CreateSprite<Entity>(GetWindowWidth(), GetWindowHeight() , "../../../res/Assets/an orange city.png", nullptr);
	Ground = CreateTransparentRectangle<Entity>(600, 50, sf::Color::Red, new AABBCollider(600, 50));
	Ground2 = CreateTransparentRectangle<Entity>(550, 50, sf::Color::Red, new AABBCollider(550, 50));
	Ground3 = CreateTransparentRectangle<Entity>(470, 50, sf::Color::Red, new AABBCollider(470, 50));

	Ground->SetPosition(300,835);
	Ground2->SetPosition(1000, 690);
	Ground3->SetPosition(1675, 690);

	Ground->SetRigidBody(true);
	Ground2->SetRigidBody(true);
	Ground3->SetRigidBody(true);

	Ground->SetStatic(true);
	Ground2->SetStatic(true);
	Ground3->SetStatic(true);

	m_Player = CreateTransparentRectangle<Player>(50, 50, sf::Color::Green, new AABBCollider(50, 50));
	m_Player->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2);
	m_Player->SetRigidBody(true);
	m_Player->SetGravityStrength(3000.f);

}


void MainScene::OnEvent(const sf::Event& event)
{


	if (event.type == sf::Event::KeyReleased)
	{
		if (event.key.code == sf::Keyboard::D)
		{
		
			m_Player->SetSpeed(0);
			m_Player->SetDirection(0, m_Player->GetPosition().y, 0);
		}

		if (event.key.code == sf::Keyboard::Q)
		{
			m_Player->SetSpeed(0);
			m_Player->SetDirection(0, m_Player->GetPosition().y, 0);
		}
		if (event.key.code == sf::Keyboard::Z)
		{
			
			m_Player->SetSpeed(0);
			m_Player->SetDirection(m_Player->GetPosition().x, 0, 0);
		}
		if (event.key.code == sf::Keyboard::S)
		{
			
			m_Player->SetSpeed(0);
			m_Player->SetDirection(m_Player->GetPosition().x, 0, 0);
		}
	}
}

void MainScene::OnUpdate() 
{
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
}