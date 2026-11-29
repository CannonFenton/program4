#pragma once

#include "Renderer.h"
#include "Physics.h"
#include "Settings.h"

class Player : public LSettings
{
private:
	Vector2 playerCoords;
	float width;
	float height;

	btRigidBody* playerBody = nullptr;

public:
	Player();
	~Player();

	void InitPhysics(Physics* physics);
	void DrawPlayer(Renderer* renderer);
	void Update();

	Vector2 GetPosition() const;
};