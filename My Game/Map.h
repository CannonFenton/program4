#pragma once

#include "Renderer.h"
#include "Physics.h"

class Map
{
private:
	Vector2 floorCoords;
	float tileWidth = 280.0f;
	float floorY = 35.0f;
	float offset = 0.0f;

	btRigidBody* floorBody = nullptr;

public:
	Map();
	
	void DrawMap(Renderer* renderer, Vector2 cameraOffset);
	void Update(float distance);
	void InitPhysics(Physics* physics);
};