#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include "PhysicalBody.h"
#include "Animator.h"
#include "Bomb.h"


class Player : public sf::Drawable, public PhysicalBody
{
public:
	const int TILE_SIZE = 64;

	Player();
	~Player() override;

	void SetAnimator(Animator& animator, size_t width, size_t height);
	void SetRespawns(short respawns);
	void IncreaseRespawns(short val);
	void DecreaseRespawns(short val);
    void OnMoveKeyPressed(int x, int y);
    void SetAfterRespawnSafeTime(float value);
    void OnActionKeyPressed();
    void SetUpBomb(TextureAtlas* atlasBomb, TextureAtlas* atlasRay);
    void SetLevelPointer(Level * level);
    void Update(float dt);
	void OnBombCollision();
    void SetColor(int i);
    void SetIsAlive(bool var);
    void SetIsCollidingWithBomb(bool value);
    void SetSideBombCollidingWith(int x, int y);
    void SetWin(bool val);
    void SetRespawnPosition(size_t x, size_t y);
    void Spawn();
    void Respawn();
    void SetAlive();
    void DeleteBomb();
    void SetVolume(float volume);

	bool IsTileCollidingInAxisX(size_t x) const;
	bool IsTileCollidingInAxisY(size_t y) const;
    bool HasBomb() const;
	bool isBombExplosion() const;
	bool GetIsAlive() const;
	bool IsCollidingWithBomb() const;
    bool GetWin() const;

	Ray* GetRay(unsigned int side) const;
    Bomb* GetBomb() const;

	int GetPositionInTilesCoordsX() const;
	int GetPositionInTilesCoordsY() const;
    short GetRespawnsCount() const;

	sf::Vector2i GetSideBombCollidingWith() const;
	sf::Vector2i GetBombCollidingWithCoordinates() const;

protected:
    void draw(sf::RenderTarget & target, sf::RenderStates states) const override;

private:
    void endGame();
    void managePlayersTextureDirection();

	Level * level;
	sf::Sprite m_sprite;
	Animator* m_animator;

	Bomb * m_bomb;
	Animator* m_bombAnimator;
	TextureAtlas* m_bombTextureAtlas;

	TextureAtlas * m_bombRayTextureAtlas;
	sf::Clock m_respawnClock;
	sf::Time m_respawnSafeTime;

    short m_respawns;
    short m_maxNumberOfRespawns;

	bool m_isAlive;
    bool m_win;
	bool m_isCollidingWithBomb;
    bool m_canBeDamaged;

	sf::Vector2i m_respawnPosition;
	sf::Vector2i m_sideBombCollidingWith;
	sf::Vector2i m_bombCollidingWithLevelCoords;

	sf::Sound m_soundHit;
	sf::Sound m_soundPlant;
	sf::SoundBuffer m_soundBufferHit;
	sf::SoundBuffer m_soundBufferPlant;
};