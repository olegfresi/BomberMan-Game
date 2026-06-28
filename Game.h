#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <iostream>
#include <vector>
#include "Level.h"
#include "LevelView.h"
#include "Types.h"
#include "Player.h"
#include "PhysicsEngine.h"
#include "Animator.h"
#include "GUI.h"
#include "BombManager.h"


class Game
{
public:
    const int TILE_SIZE = 64;

private:
	void draw();
	void update(float deltaTime);
	void processEvents();
	void initGameplay(const std::string & lvlPath);
    void pause();

public:
	Game(sf::RenderWindow * window);
	~Game();

	void Initialize(float musicVolume, float soundVolume, int numberOfLives);
	bool Run();

private:
	unsigned m_windowWidth;
	unsigned m_windowHeight;
    int m_numberOfPlayers;
    int numberOfRespawns;

    bool m_endOfGame;
    bool m_playAgain;
	bool enterMenu;
	bool m_exit;
	bool m_pause;
	
	Level* m_level;
	LevelView* m_levelView;
	std::vector<Player*> m_players;
	std::vector<Animator*>m_playersAnimators;
	PhysicsEngine* m_physicsEngine;
	std::vector<TextureAtlas*> m_atlases;
	BombManager* m_bombManager;
	sf::Font* m_font;
	GUI * m_gui;
	sf::RenderWindow* m_window;
	sf::Music m_music;
};