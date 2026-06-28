#pragma once
#include <SFML/Graphics.hpp>
#include "Animator.h"
#include "PhysicalBody.h"


class Ray :public PhysicalBody, public sf::Drawable
{
public:
	enum Side
	{
		Up,
		Down,
		Left,
		Right
	};

	explicit Ray(Side side);
	~Ray() override;

	int GetSide();

    void SetAnimator(Animator& animator);
	void SetRaySpriteSize(unsigned short size);
	void SetPosition(float x, float y);
	void Update(float dt);

protected:
     void draw(sf::RenderTarget & target, sf::RenderStates states) const override;

private:
	bool m_orientation;
	unsigned short m_size;
    const int TILE_SIZE = 64;
	sf::Sprite m_sprite;
	sf::Texture * m_texture;
	Side m_side;
	Animator* m_animator;
};