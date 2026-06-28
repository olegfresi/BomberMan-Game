#include "../include/BombManager.h"
#include <iostream>


BombManager::BombManager()
{
}


BombManager::~BombManager()
{
}

void BombManager::Init(Level * level, std::vector<Player*>* players)
{
	m_level = level;
	m_players = players;
}

void BombManager::Update(float dt)
{
	gatherBombInformation();

	handleBombKicking(dt);

	checkBombsAfterExplosionsCollisions();
}

void BombManager::handleBombKicking(float dt)
{
	for (it = bombs.begin(); it != bombs.end(); ++it)
	{
		Bomb* tmpBomb = it->second;

		if (tmpBomb->GetState() == Bomb::State::waitingForExplosion)
		{

			if (tmpBomb->isMoving() &&
				(m_level->GetTile(tmpBomb->GetNextPositionInTileCoordsX(), tmpBomb->GetNextPositionInTileCoordsY()) == TT::NONE || m_level->GetTile(tmpBomb->GetNextPositionInTileCoordsX(), tmpBomb->GetNextPositionInTileCoordsY()) == TT::NONE_WITH_SHADOW))
			{
				tmpBomb->SetPositionX(tmpBomb->GetPositionX() + tmpBomb->GetVelocityX() * dt);
				tmpBomb->SetPositionY(tmpBomb->GetPositionY() + tmpBomb->GetVelocityY() * dt);

				if (m_level->GetTile(tmpBomb->GetPositionInTileCoordinatesX(), tmpBomb->GetPositionInTileCoordinatesY()) == TT::BOMB)
					m_level->DestroyTile(tmpBomb->GetPositionInTileCoordinatesX(), tmpBomb->GetPositionInTileCoordinatesY(), false);
			}
			else
			{
				tmpBomb->FixPosition();
				tmpBomb->StopMoving();
				m_level->SetTileAsBomb(tmpBomb->GetPositionInTileCoordinatesX(), tmpBomb->GetPositionInTileCoordinatesY());
			}
		}

		for (auto & m_player : *m_players)
			if (m_player->IsCollidingWithBomb() && m_player->GetBombCollidingWithCoordinates().x == *(it->first.first)
				&& m_player->GetBombCollidingWithCoordinates().y == *(it->first.second))
			{
				tmpBomb->SetMoveDirection(m_player->GetSideBombCollidingWith());
				m_player->SetIsCollidingWithBomb(false);
				m_player->SetSideBombCollidingWith(0, 0);
			}

		for (auto & m_player : *m_players)
			if (tmpBomb->isMoving())
				if (m_player->IsTileCollidingInAxisX(tmpBomb->GetNextPositionInTileCoordsX())
					&& m_player->IsTileCollidingInAxisY(tmpBomb->GetNextPositionInTileCoordsY()))
					tmpBomb->StopMoving();
	}
	bombs.clear();
}

void BombManager::checkBombsAfterExplosionsCollisions()
{
	for (unsigned int i = rays.size(); i > 0; --i)
	{

		for (auto & m_player : *m_players)
			if (rays[i - 1]->IsCollision(*m_player))
				m_player->OnBombCollision();

		rays.pop_back();
	}
}

void BombManager::gatherBombInformation()
{
	for (auto & m_player : *m_players)
	{

		if (m_player->HasBomb())
			bombs.emplace(std::pair(m_player->GetBomb()->GetPositionPointerInTileCoordinatesX(), m_player->GetBomb()->GetPositionPointerInTileCoordinatesY()), m_player->GetBomb());

		if (m_player->isBombExplosion())
			for (unsigned int j = 0; j < 4; ++j)
				rays.push_back(m_player->GetRay(j));
	}
}

