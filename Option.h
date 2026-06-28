#pragma once
#include <SFML/Graphics/Drawable.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Text.hpp>
#include <string>


class Option : public sf::Drawable
{
public:
	Option(sf::Font * fontPointer, std::string optionName, short characterSize, short posX, short posY, sf::Color buttonCol, sf::Color buttonSelected);
	~Option() override;

	void Update(short & mousePosX, short & mousePosY);

	bool IsClicked();

protected:
    void draw(sf::RenderTarget & target, sf::RenderStates states) const override;

private:
	sf::Font * m_font;
	sf::RectangleShape m_rectangle;
	sf::Color m_buttonNormal;
	sf::Color m_buttonSelected;
	std::string m_optionName;
	bool m_selected;
	bool m_clicked;
	short m_characterSize;

    bool isSelected(short & posX, short & posY);
};