#pragma once
#include <SFML/Graphics/Sprite.hpp>
#include <string>
#include <map>
#include "TextureAtlas.h"


class Animator
{
public:
	Animator();
	~Animator();

	bool AddAnimationState(std::string name, TextureAtlas& atlas, size_t begin, size_t end, bool autoPlay=false);
	bool ChangeActiveState(const std::string& name);
    bool IsPlaying();

	[[nodiscard]] std::string GetActiveState() const;

    void SetSprite(sf::Sprite& sprite);
	void SetAnimationSpeed(float speed);
	void SetDelayBetweenFrames(float delay);
	void SetLoop(bool loop);
	void Animate(float);
	void Play();
	void Pause();
	void Stop();

private:
	struct AnimationStateInfo
	{
		TextureAtlas* atlas;
		size_t beg;
		size_t end;
	};

	std::map<std::string, AnimationStateInfo> m_states;
	std::map<std::string, AnimationStateInfo>::iterator m_statesIterator;

	std::string m_activeStateName;
	AnimationStateInfo* m_activeStateInfo;

	float m_animationSpeed;
	float m_delay;
	float m_elapsedTime;
	float m_timeToChangeFrame;

	size_t m_currentFrame;
	size_t m_lastFrame;

	bool m_loop;
	bool m_animIsPlaying;

	sf::Sprite* m_sprite;
};