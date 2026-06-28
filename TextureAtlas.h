#pragma once
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <string>


class TextureAtlas
{
public:
	TextureAtlas();
	~TextureAtlas();

	bool LoadFromFile(const std::string& path);
	bool TrimByGrid(size_t cellSizeX, size_t cellSizeY);

	size_t GetCount() const;
	size_t GetCellSizeX() const;
	size_t GetCellSizeY() const;

	void SetSpriteTextureByIndex(sf::Sprite& sprite, size_t index=0);

private:
	sf::Texture m_texture;
	size_t m_count;
	size_t m_cellWidth;
	size_t m_cellHeight;
	size_t m_rows;
	size_t m_columns;
};