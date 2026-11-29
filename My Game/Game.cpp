// Where the game actually runs from. Most of the handling is done here

#include "Game.h"
#include "ComponentIncludes.h"
#include "Sound.h"
#include "btBulletDynamicsCommon.h"
#include "Timer.h"

#include <cstdio>

// Destructor
ShapeDash::~ShapeDash()
{
	// Delete the game objects
	// Delete the renderer
	// Call map destructors
	// Delete the physics space
	// Clean
}

// Initialize the game
void ShapeDash::Init()
{
	// Init sound first because it is apparently what load the COM for some ungodly reason
	audio = new LSound();

	// Declare the renderer
	renderer = new Renderer();
	renderer->Init();
	printf("Sprites and renderer ready");

	// Declare the player
	player = new Player();

	// Declare the map
	map = new Map();

	// Game time
	
	// Declare the physics
	InitPhysics();
	
	// Set camera
	cameraOffset = Vector2(0.0f, 0.0f);
	
	// Start game
}

// Processing
void ShapeDash::ProcessFrame()
{
	// Get keyboard input
	
	// Progress gametime
	m_pTimer->Tick([&]()
		{
			const float t = m_pTimer->GetFrameTime();

			physics->Update(t);
			player->Update();
		});
	
	// Progress physics (call the class)
	//physics->Update(dTime);

	// Get the camera offset to draw things
	Vector2 playerPos = player->GetPosition();
	cameraOffset = Vector2(playerPos.x - m_vWinCenter.x, playerPos.y - m_vWinCenter.y);
	
	// Update objects positions
	//map->Update(2.0f);
	
	// Check for collisions (call the class)
	
	// Render
	RenderFrame();
}

// Cleanup
void ShapeDash::ReleaseRender()
{
	// Release the renderer
	delete renderer;
	renderer = nullptr;
}

// Sound
void ShapeDash::LoadSound()
{
	// Init audio
	// Load music
	// Load sound effects
}

// Start the game
void ShapeDash::StartGame()
{
	// Reset time
	// Clear objects
	// Reset state
	// Create the new objects
}

// Keyboard Input
void ShapeDash::KeyboardInput()
{
	// Get current state
	// Bunch of if statements
}

// Graphics rendering
void ShapeDash::RenderFrame()
{
	renderer->BeginFrame();

	// Draw the backdrop
	renderer->Draw(BACKGROUND, m_vWinCenter);

	// Update the camera
	// Render world objects
	map->DrawMap(renderer, cameraOffset);
	// Render player
	player->DrawPlayer(renderer);
	// Render debug UI

	// Make sure the sprite loading is correct. This will be commented out in the final version
	// renderer->Draw(PLAYER, Vector2(400, 300));
	// 2 hours later... this works now

	renderer->EndFrame();
}

// Create essential objects and classes
void ShapeDash::CreateState()
{
	// Create the plyer object
	// Create the map class
}

void ShapeDash::InitPhysics()
{
	// Create the physics environment
	physics = new Physics();
	physics->InitPhysics();
	printf("\nPhysics initialized");

	map->InitPhysics(physics);
	player->InitPhysics(physics);
}
