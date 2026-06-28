#pragma once
#include <SFML/Graphics.hpp>


class Slider : public sf::Drawable
{
public:
	enum sliderOrientation{vertical,horizontal};

	Slider(sliderOrientation orientation,sf::Vector2f beltBeginPosition, float beltLenght, int beltThickness, float sliderBeginXPosition, float sliderLenght, int sliderThickness, int grasperThickness, sf::Color beltColor, sf::Color sliderColor, sf::Color sliderAfterGrasperColor, sf::Color grasperColor, bool shadowEffect);
	~Slider() override;

	void Update(sf::Vector2i mousePos, sf::Event* eventPoitner);
	void SetValue(float value);

	[[nodiscard]] float GetValue() const;

protected:
     void draw(sf::RenderTarget & target, sf::RenderStates states) const override;

private:
	sf::RectangleShape* belt;
    sliderOrientation sliderOrient;
	decltype(belt) slider;
	decltype(belt) sliderAfterGrasper;
	decltype(belt) grasper;

	float oldMousePositionX;
	float oldMousePositionY;
    float value;

	bool mouseButtonPressed;
};