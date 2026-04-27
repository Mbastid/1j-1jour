#include "ShopScene.h"
#include "MenuScene.h"
#include "Utils.h"
#include "Debug.h"
#include <iostream>
#include <SFML/Graphics/RectangleShape.hpp>
#include "GameManager.h"
#include <SFML/Graphics.hpp>
#include <math.h>
#include "MainScene.h"


void ShopScene::OnInitialize()
{
	DamageUpgradeButton = CreateTransparentRectangle<Entity>(500, 60, sf::Color::Transparent, nullptr);
	DamageUpgradeButton->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2, 0, 0);
	LifeUpgradeButton = CreateTransparentRectangle<Entity>(500, 60, sf::Color::Transparent, nullptr);
	LifeUpgradeButton->SetPosition(GetWindowWidth() / 2, GetWindowHeight() / 2 + 100, 0, 0);

	PlayButton = CreateTransparentRectangle<Entity>(200, 60, sf::Color::Transparent, nullptr);
	PlayButton->SetPosition(10.f, GetWindowHeight() / 2);
}

void ShopScene::OnEvent(const sf::Event& event)
{

	if (event.type == sf::Event::MouseButtonPressed)
	{
		if (event.mouseButton.button == sf::Mouse::Left && DamageUpgradeButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
		{
			if (m_Player->Get().GetMoney() >= 5)
				m_Player->Get().addDamage(1);
		}
		if (event.mouseButton.button == sf::Mouse::Left && LifeUpgradeButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
		{
			if (m_Player->Get().GetMoney() >= 5)
				m_Player->Get().addLife(2);
			
		}
		if (event.mouseButton.button == sf::Mouse::Left && PlayButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
		{
			Gmanager->Get()->LaunchScene<MainScene>();
		}
	}
}

void ShopScene::OnUpdate()
{
	Debug::DrawText(10.f, 70.f, "Life : " + std::to_string(m_Player->Get().GetLife()), sf::Color::White);
	Debug::DrawText(10.f, 110.f, "Coins : " + std::to_string(m_Player->Get().GetMoney()), sf::Color::White);
	Debug::DrawText(10.f, 150.f, "Damage : " + std::to_string(m_Player->Get().GetDamage()), sf::Color::White);
	Debug::DrawText(10.f, GetWindowHeight() / 2, "Jouer ", sf::Color::White);

	Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2, "Amélioration d'attaque : Damage + 1 | couts : 5 coins", sf::Color::White);
	Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2 +100, "Amélioration de vie : vie + 2 | couts : 5 coins", sf::Color::White);


	if (DamageUpgradeButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
	{
		Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2, "Amélioration d'attaque : Damage + 1 | couts : 5 coins", sf::Color::Transparent);
	}

	if (LifeUpgradeButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
	{
		Debug::DrawText(GetWindowWidth() / 2, GetWindowHeight() / 2 + 100, "Amélioration de vie : vie + 2 | couts : 5 coins", sf::Color::Transparent);
	}


	if (PlayButton->GetShape()->getGlobalBounds().contains(sf::Mouse::getPosition().x, sf::Mouse::getPosition().y))
	{
		Debug::DrawText(10.f, GetWindowHeight() / 2, "Jouer : ", sf::Color::Transparent);
	}
}



