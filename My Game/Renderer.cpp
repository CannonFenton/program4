#include "Renderer.h"
#include "ComponentIncludes.h"
#include <cstdio>

// Temporary includes
#include <direct.h>
#include <fstream>

// Constructor
Renderer::Renderer() :
	LSpriteRenderer(eSpriteMode::Batched2D)
{
}

// Initialize
void Renderer::Init()
{
	LSpriteRenderer::Initialize(NUM_SPRITES);

	LoadSprites();
}

// Load Sprites
void Renderer::LoadSprites()
{

	char directory[1024];

	if (_getcwd(directory, sizeof(directory)))
	{
		printf("Working directory: %s\n", directory);
	}

	std::ifstream file("Media\\Sprites\\player.png");

	printf("Player sprite accessible: %d\n", file.is_open());

	file.close();

	fflush(stdout);


	BeginResourceUpload();
	Load(BALL, "ball");
	Load(PLAYER, "player");
	Load(FLOOR, "floor");
	Load(SPIKE, "spike");
	Load(BACKGROUND, "background");

	EndResourceUpload();
}