#include "pch.h"
#include "main.h"

#include <SFML/Graphics.hpp>
#include <iostream>

#include "GameManager.h"
#include "MainScene.h"
#include "MenuScene.h"

#include <cstdlib>
#include <crtdbg.h>

int main()
{
#ifdef _DEBUG
	_CrtDumpMemoryLeaks();
#endif

	GameManager* pInstance = GameManager::Get();

	pInstance->CreateWindow(1920, 1080, "Scene", 60, sf::Color::Black);

	pInstance->LaunchScene<MenuScene>();

	return 0;
}
