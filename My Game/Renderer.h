#ifndef SHAPEDASH_RENDERER_H
#define SHAPEDASH_RENDERER_H

#include "SpriteRenderer.h"
#include "GameDefines.h"

class Renderer : public LSpriteRenderer
{
public:
	Renderer();

	void Init();
	void LoadSprites();
};

#endif