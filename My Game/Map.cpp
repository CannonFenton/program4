#include "Map.h"
#include "Gamedefines.h"

#include <cmath>

Map::Map()
{
	floorCoords = Vector2(420.0f, 35.0f);
}

void Map::Update(float distance)
{
	offset += distance;
	offset = std::fmod(offset, tileWidth);
}

void Map::DrawMap(Renderer* renderer, Vector2 cameraOffset)
{
	float offset = std::fmod(cameraOffset.x, tileWidth);

	if (offset < 0.0f)
		offset = tileWidth;

	// Draw the floor
	for (float x = -offset; x < 1024.0f; x += tileWidth)
	{
		renderer->Draw(FLOOR, Vector2(x + tileWidth / 2.0f, floorY - cameraOffset.y));
	}

	// Draw the first spike
	//LSpriteDesc2D spike1(SPIKE, Vector2(770.0f, 140.0f));
	//renderer->Draw(&spike1);
}

void Map::InitPhysics(Physics* physics)
{
	float floorHeight = 102.0f / PIXELS_PER_UNIT;
	float floorWidth = 10000.0f / PIXELS_PER_UNIT;

	floorBody = physics->CreateBox(btVector3(floorWidth / 2.0f, floorHeight / 2.0f, 0), btVector3(floorWidth, floorHeight, 1.0f), 0.0f);
}