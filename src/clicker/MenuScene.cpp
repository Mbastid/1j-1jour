#include "MenuScene.h"
#include "Utils.h"
#include "Debug.h"
#include <iostream>
#include <SFML/Graphics/RectangleShape.hpp>
#include "GameManager.h"
#include <SFML/Graphics.hpp>
#include <math.h>
#include "MainScene.h"
#include "ShopScene.h"


void MenuScene::OnInitialize()
{
	PlayButton = CreateTransparentRectangle<Entity>(100, 60, sf::Color::Transparent, nullptr);
	PlayButton->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2,0,0);
	ShopButton = CreateTransparentRectangle<Entity>(100, 60, sf::Color::Transparent, nullptr);
	ShopButton->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2 +100, 0, 0);

	m_Player->GetScene();
}

void MenuScene::OnEvent(const sf::Event& event)
{
	if (event.type == sf::Event::MouseButtonPressed)
	{
		if (event.mouseButton.button == sf::Mouse::Left && PlayButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
		{
			Gmanager->Get()->LaunchScene<MainScene>();
		}
		if (event.mouseButton.button == sf::Mouse::Left && ShopButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
		{
			Gmanager->Get()->LaunchScene<ShopScene>();
		}
	}
}

void MenuScene::OnUpdate()
{
	Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2, "Jouer", sf::Color::Green);
	Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2 +100, "Shop", sf::Color::Yellow);
	Debug::DrawText(10.f, 110.f, "Coins : " + std::to_string(m_Player->Get().GetMoney()), sf::Color::White);
	Debug::DrawText(10.f, 150.f, "Damage : " + std::to_string(m_Player->Get().GetDamage()), sf::Color::White);

	
	
	

	if (PlayButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
	{
		Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2, "Jouer", sf::Color::Transparent);
	}

	if (ShopButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
	{
		Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2 +100, "Shop", sf::Color::Transparent);
	}
}




