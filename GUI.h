#pragma once
#include <SFML/Graphics.hpp>
#include <vector>
#include "Player.h"
#include "Button.h"


class GUI : public sf::Drawable
{
public:
	GUI();
	~GUI() override;
	void Init(sf::Font* font, short textSize, int screenWidth, int screenHeight, bool* playAgain, bool* exit, bool* enterMenu);
	void UpdateStats(std::vector<Player*> * players, short mouseX, short mouseY);
	void UpdateStats(std::vector<Player*> * players, short mouseX, short mouseY, bool & playAgain, bool & exit, bool & enterMenu);
	void processEvents(sf::Vector2i mousePos, sf::Event* eventPointer);

protected:
    void draw(sf::RenderTarget & target, sf::RenderStates states) const override;

private:
	int m_screenWidth;
	int m_screenHeight;
    int m_whoWin;

	Button* m_returnToMenuButton;
	Button* m_playAgainButton;
	Button* m_exitButton;

	sf::Texture* m_frameTexture;
	sf::Sprite* m_frame;
	sf::RectangleShape* rect;
	sf::Text* m_winnerText;
    sf::Text* m_playerOneLives;
    sf::Text* m_playerSecondLives;
	
	bool m_endOfGameMenuView;
	bool m_gameGUIView;
	bool* m_playAgain;
	bool* m_exit;
	bool* m_enterMenu;
};