#include "Player.h"



Player::Player()
{
	playerCoords = Vector2(100.0f, 200.0f);
}

Player::~Player()
{

}

void Player::DrawPlayer(Renderer* renderer)
{
	renderer->Draw(PLAYER, m_vWinCenter);
}

void Player::InitPhysics(Physics* physics)
{
	float Height = 70.0f / PIXELS_PER_UNIT;
	float Width = 70.0f / PIXELS_PER_UNIT;

	// Create the player body (postion)(size)(mass)
	playerBody = physics->CreateBox(btVector3(playerCoords.x / PIXELS_PER_UNIT, playerCoords.y / PIXELS_PER_UNIT, 0), btVector3(Width, Height, 1.0f), 1.0f);

	// Clamp movement to XY
	playerBody->setLinearFactor(btVector3(1, 1, 0));

	// Allow rotation (only on Z)
	playerBody->setAngularFactor(btVector3(0, 0, 1));
}

// Update the coordinates tracker of the player
// Need this to "move" the camera
void Player::Update()
{
	btVector3 pos = playerBody->getWorldTransform().getOrigin();

	playerCoords.x = pos.x() * PIXELS_PER_UNIT;
	playerCoords.y = pos.y() * PIXELS_PER_UNIT;

}

Vector2 Player::GetPosition() const
{
	return playerCoords;
}