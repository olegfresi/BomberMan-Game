#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <vector>
#include "PhysicalBody.h"
#include "Animator.h"
#include "Ray.h"
#include "Level.h"


class Bomb :public sf::Drawable, public PhysicalBody
{
public:
	static const int TILE_SIZE = 64;
	const int MAX_RAY_SIZE = 4;
	const int SPEED = 200;
	enum State
	{
		waitingForExplosion,
		exploding,
		exploded
	};

	Bomb(bool setColor = false);
	~Bomb() override;

	void SetAnimator(Animator& animator, size_t width, size_t height);
	void SetDetonationTime(sf::Time time);
	void SetRayOnScreenTime(sf::Time time);
    void FixPosition();
    void SetVolume(float volume);
    void SetPosition(int x, int y);
    void SetUpRay(TextureAtlas* atlas);
    void SetLevelPointer(Level * level);
    void Update(float dt);
    void SetMoveDirection(sf::Vector2i direction);
    void StopMoving();

	bool IsObjectInRay(PhysicalBody & physicalBody);
    bool isMoving();

	State GetState();
	Ray* GetRayPhysicalBody(unsigned int side);

	int GetPositionInTileCoordinatesX();
	int* GetPositionPointerInTileCoordinatesX();
	int GetPositionInTileCoordinatesY();
	int* GetPositionPointerInTileCoordinatesY();
	int GetNextPositionInTileCoordsX();
	int GetNextPositionInTileCoordsY();

protected:
    void draw(sf::RenderTarget&, sf::RenderStates) const override;

private:

    void explode();
    unsigned short getRaySizeAfterCollisions(Ray::Side side);

	Animator* m_animator;
	Level* level;
	sf::Sprite m_sprite;
	int m_positionInTilesCoordsX;
	int m_positionInTilesCoordsY;
    bool m_isMoving;

	std::vector<Ray*> m_rays;
	Animator* m_rayAnimator;
	TextureAtlas* m_rayTextureAtlas;
	sf::Time m_detonationTime;
	sf::Time m_rayOnScreenTime;
	sf::Clock m_detonationClock;
	std::vector<std::pair<int, int>>m_tilesToDeleteAfterExplosion;
	State m_state;
	sf::Vector2i m_direction;
	sf::Sound m_explosionSound;
	sf::SoundBuffer m_soundBuffer;

    struct rayLength
    {
        int up;
        int down;
        int left;
        int right;
    };
};