#pragma once


class PhysicalBody
{
public:
	PhysicalBody();
    virtual ~PhysicalBody();

	enum BodyPositionState { OnSingleTile, OnTwoTilesHorizontal, OnTwoTilesVertical, OnFourTiles };

	struct MovableBodyInfo
	{
		BodyPositionState state;

		unsigned int upBound;
		unsigned int downBound;
		unsigned int leftBound;
		unsigned int rightBound;
		unsigned int centerX;
		unsigned int centerY;
	};

	MovableBodyInfo BodyInfo;

	void SetVelocity(float x, float y);
	void SetSize(float x, float y);
    void SetPositionX(float x);
    void SetPositionY(float y);
    void SetMovementX(float movement);
    void SetMovementY(float movement);

	bool IsCollision(float x, float y, float sizeX, float sizeY);
	bool IsCollision(PhysicalBody& pyRef);

	[[nodiscard]]float GetPositionX() const;
	[[nodiscard]]float GetPositionY() const;
	[[nodiscard]]float GetSizeX() const;
	[[nodiscard]]float GetSizeY() const;
	[[nodiscard]]float GetVelocityX() const;
	[[nodiscard]]float GetVelocityY() const;

protected:
	float m_posX;
	float m_posY;
	float m_sizeX;
	float m_sizeY;
	float m_vX;
	float m_vY;
	float movementX;
	float movementY;
};