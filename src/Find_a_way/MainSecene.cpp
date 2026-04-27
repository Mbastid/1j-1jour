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
	Background = CreateSprite<Entity>(GetWindowWidth(), GetWindowHeight() , "../../../res/Assets/postapopng.png", nullptr);
	Ground = CreateTransparentRectangle<Entity>(1920, 50, sf::Color::Transparent, new AABBCollider(1920, 50));
	Ground2 = CreateTransparentRectangle<Entity>(525, 100, sf::Color::Transparent, new AABBCollider(525, 100));
	Ground3 = CreateTransparentRectangle<Entity>(150, 125, sf::Color::Transparent, new AABBCollider(150, 125));

	Ground->SetPosition(GetWindowWidth()/2, 1100);
	Ground2->SetPosition(985, 770);
	Ground3->SetPosition(1325, 630);
	
	Ground->SetRigidBody(true);
	Ground2->SetRigidBody(true);
	Ground3->SetRigidBody(true);

	Ground->SetStatic(true);
	Ground2->SetStatic(true);
	Ground3->SetStatic(true);

	Wall = CreateTransparentRectangle<Entity>(250, 110, sf::Color::Transparent, new AABBCollider(250, 110));
	Wall2 = CreateTransparentRectangle<Entity>(1500, 50, sf::Color::Transparent, new AABBCollider(1500, 50));
	Wall3 = CreateTransparentRectangle<Entity>(600, 125, sf::Color::Transparent, new AABBCollider(600, 125));
	Wall4 = CreateTransparentRectangle<Entity>(200, 125, sf::Color::Transparent, new AABBCollider(200, 125));
	Wall5 = CreateTransparentRectangle<Entity>(400, 200, sf::Color::Transparent, new AABBCollider(400, 200));
	Wall6 = CreateTransparentRectangle<Entity>(400, 150, sf::Color::Transparent, new AABBCollider(400, 150));
	Wall7 = CreateTransparentRectangle<Entity>(150, 200, sf::Color::Transparent, new AABBCollider(20, 10));

	Wall->SetPosition(170, 520);
	Wall2->SetPosition(750, 25);
	Wall3->SetPosition(1150, 110);
	Wall4->SetPosition(1750, 300);
	Wall5->SetPosition(200, 980);
	Wall6->SetPosition(1750, 1030); 
	Wall7->SetPosition(1825, 875);

	Wall->SetRigidBody(true);
	Wall2->SetRigidBody(true);
	Wall3->SetRigidBody(true);
	Wall4->SetRigidBody(true);
	Wall5->SetRigidBody(true);
	Wall6->SetRigidBody(true);
	Wall7->SetRigidBody(true);

	Wall->SetStatic(true);
	Wall2->SetStatic(true);
	Wall3->SetStatic(true);
	Wall4->SetStatic(true);
	Wall5->SetStatic(true);
	Wall6->SetStatic(true);
	Wall7->SetStatic(true);

	Border = CreateTransparentRectangle<Entity>(10, 1080, sf::Color::Transparent, new AABBCollider(10, 1080));
	Border2 = CreateTransparentRectangle<Entity>(10, 1080, sf::Color::Transparent, new AABBCollider(10, 1080));

	Border->SetPosition(-5, GetWindowHeight()/2);
	Border2->SetPosition(1085, GetWindowHeight() / 2);

	Border->SetRigidBody(true);
	Border->SetRigidBody(true);

	Border->SetStatic(true);
	Border2->SetStatic(true);


	m_Player = CreateTransparentRectangle<Player>(20, 20, sf::Color::Green, new AABBCollider(20, 20));
	m_Player->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2);
	m_Player->SetRigidBody(true);
	m_Player->SetSpeed(100);

	
	Gmanager->Get()->GetCamera()->SetFollowingEntity(m_Player);
	Gmanager->Get()->GetCamera()->Zoom(0.5f);
	Gmanager->Get()->GetCamera()->GetView()->setCenter(m_Player->GetPosition());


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

	Gmanager->Get()->GetCamera()->Update();
	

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