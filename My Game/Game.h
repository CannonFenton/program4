#ifndef __L4RC_GAME_GAME_H__
#define __L4RC_GAME_GAME_H__

#include "Component.h"
#include "Settings.h"
#include "Renderer.h"
#include "Map.h"
#include "Physics.h"
#include "Player.h"

class ShapeDash :
	public LComponent,
	public LSettings
{
private:
	float StartTime = 0;
	Vector2 cameraOffset = Vector2(0.0f, 0.0f);

	Renderer* renderer = nullptr;
	LSound* audio = nullptr;
	Map* map = nullptr;
	Physics* physics = nullptr;
	Player* player = nullptr;
	
	void LoadSound();
	void StartGame();
	void KeyboardInput();
	void RenderFrame();
	void CreateState();
	void InitPhysics();

public:
	~ShapeDash();

	void Init();
	void ProcessFrame();
	void ReleaseRender();
};


#endif // !__L4RC_GAME_GAME_H__
