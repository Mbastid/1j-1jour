#include "CityScene.h"
#include "Player.h"

#include "AABBCollider.h"

#include "Utils.h"
#include "Debug.h"
#include <iostream>
#include <SFML/Graphics/RectangleShape.hpp>
#include "GameManager.h"
#include <SFML/Graphics.hpp>
#include <math.h>

void CityScene::OnInitialize()
{
	Background = CreateSprite<Entity>(GetWindowWidth(), GetWindowHeight(), "../../../res/Assets/NightCity.png", nullptr);
	Ground = CreateTransparentRectangle<Entity>(GetWindowWidth(), 50, sf::Color::Red, new AABBCollider(600, 50));

	Ground->SetPosition(GetWindowWidth()/2, 835);

	Ground->SetRigidBody(true);

	Ground->SetStatic(true);


	m_Player = CreateTransparentRectangle<Player>(50, 50, sf::Color::Green, new AABBCollider(50, 50));
	m_Player->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2);
	m_Player->SetRigidBody(true);
	m_Player->SetGravityStrength(3000.f);
	m_Player->SetJumpStrength(1000.f);

}


void CityScene::OnEvent(const sf::Event& event)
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
		if (event.key.code == sf::Keyboard::Space)
		{
			m_Player->Jump();

		}
	}
}

void CityScene::OnUpdate()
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