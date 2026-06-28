#pragma once
#include <SFML/Graphics.hpp>
#include <vector>
#include "Level.h"
#include "TextureAtlas.h"


class Level;

class LevelView : public sf::Drawable
{
public:
	LevelView();
	~LevelView() override;

	void SetLevel(Level* level, TextureAtlas* atlas);
	void ChangeTileTexture(size_t x, size_t y, TT::TileType tileNumber);

protected:
    void draw(sf::RenderTarget & target, sf::RenderStates states) const override;

private:
	int TILE_SIZE;
	int size;
	TextureAtlas * m_atlas;
    std::vector <std::vector<sf::Sprite>> m_data;
};