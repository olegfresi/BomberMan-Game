#pragma once
#include "Level.h"
#include "PhysicalBody.h"
#include <vector>
#include "Player.h"

class PhysicsEngine
{
public:
	const int TILE_SIZE = 64;

	PhysicsEngine();
	~PhysicsEngine();

	void Init(Level* level, std::vector<Player*>* players);
	void Update(float delta);

private:

	Level* m_level;
	std::vector <std::vector<PhysicalBody*>> m_physicalLevel;
	std::vector<Player*> m_players;

	void setBodyPositionInfo(int key);
	void setBodyPositionNextToAnotherBodyInAxisY(PhysicalBody * bodyToSetPostition, PhysicalBody * referenceBody);
	void setBodyPositionNextToAnotherBodyInAxisX(PhysicalBody * bodyToSetPostition, PhysicalBody * referenceBody);
};