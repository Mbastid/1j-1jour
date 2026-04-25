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
	Ground = CreateTransparentRectangle<Entity>(600, 50, sf::Color::Transparent, new AABBCollider(600, 50));
	Ground2 = CreateTransparentRectangle<Entity>(550, 50, sf::Color::Transparent, new AABBCollider(550, 50));
	Ground3 = CreateTransparentRectangle<Entity>(470, 50, sf::Color::Transparent, new AABBCollider(470, 50));

	Ground->SetPosition(300,835);
	Ground2->SetPosition(1000, 690);
	Ground3->SetPosition(1675, 690);

	Ground->SetRigidBody(true);
	Ground2->SetRigidBody(true);
	Ground3->SetRigidBody(true);

	Ground->SetStatic(true);
	Ground2->SetStatic(true);
	Ground3->SetStatic(true);


	Stairs = CreateTransparentRectangle<Entity>(30, 15, sf::Color::Transparent, new AABBCollider(30, 15));
	Stairs2 = CreateTransparentRectangle<Entity>(30, 15, sf::Color::Transparent, new AABBCollider(30, 15));
	Stairs3 = CreateTransparentRectangle<Entity>(30, 15, sf::Color::Transparent, new AABBCollider(30, 15));
	Stairs4 = CreateTransparentRectangle<Entity>(30, 15, sf::Color::Transparent, new AABBCollider(30, 15));
	Stairs5 = CreateTransparentRectangle<Entity>(30, 15, sf::Color::Transparent, new AABBCollider(30, 15));
	Stairs6 = CreateTransparentRectangle<Entity>(30, 15, sf::Color::Transparent, new AABBCollider(30, 15));
	Stairs7 = CreateTransparentRectangle<Entity>(20, 10, sf::Color::Transparent, new AABBCollider(20, 10));

	Stairs->SetPosition(545, 795);
	Stairs2->SetPosition(575, 775);
	Stairs3->SetPosition(605, 755);
	Stairs4->SetPosition(630, 735);
	Stairs5->SetPosition(660, 715);
	Stairs6->SetPosition(690, 695); 
	Stairs7->SetPosition(710, 680);

	Stairs->SetRigidBody(true);
	Stairs2->SetRigidBody(true);
	Stairs3->SetRigidBody(true);
	Stairs4->SetRigidBody(true);
	Stairs5->SetRigidBody(true);
	Stairs6->SetRigidBody(true);
	Stairs7->SetRigidBody(true);

	Stairs->SetStatic(true);
	Stairs2->SetStatic(true);
	Stairs3->SetStatic(true);
	Stairs4->SetStatic(true);
	Stairs5->SetStatic(true);
	Stairs6->SetStatic(true);
	Stairs7->SetStatic(true);


	m_Player = CreateTransparentRectangle<Player>(50, 50, sf::Color::Green, new AABBCollider(50, 50));
	m_Player->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2);
	m_Player->SetRigidBody(true);
	m_Player->SetGravityStrength(3000.f);
	m_Player->SetJumpStrength(1000.f);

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

		if (event.key.code == sf::Keyboard::Q || m_Player->GetPosition().x < 25)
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
		if (event.key.code == sf::Keyboard::Space)
		{
			m_Player->Jump();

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