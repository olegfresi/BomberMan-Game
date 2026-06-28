#pragma once

#include <string>
#include <fstream>
#include <vector>
#include "Types.h"
#include <map>
#include "LevelView.h"
#define MAGIC_HEADER "BOMBERMAN_LEVEL"

class LevelView;

class Level
{
public:
	Level();
	~Level();

	bool LoadFromFile(const std::string& path);
	bool DestroyTile(size_t x, size_t y, bool destroyTexture = true);

	[[nodiscard]] TT::TileType GetTile(size_t x, size_t y) const;
	[[nodiscard]] size_t GetWidth() const;
	[[nodiscard]] size_t GetHeight() const;

	void SetTileAsDestroyable(size_t x, size_t y);
	void SetTileAsBomb(size_t x, size_t y);
	void SetLevelView(LevelView* view);

private:
	size_t m_width;
	size_t m_height;
	LevelView* m_view;

	const float m_version = 1.0f;
    int m_destroyableTilesKey;

	std::vector< std::vector<TT::TileType> > m_data;
	std::map<int, std::pair<int, int> > m_destroyableTiles;
	std::map<int, std::pair<int, int> >::iterator getIteratorByValue(std::pair<int,int>);
};