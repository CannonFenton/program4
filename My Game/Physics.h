#pragma once

#include "btBulletDynamicsCommon.h"
#include <vector>

class Physics
{
private:
	
	// Collision handling
	btDefaultCollisionConfiguration* config = nullptr;
	btCollisionDispatcher* dispatcher = nullptr;
	btBroadphaseInterface* broadphase = nullptr;
	btSequentialImpulseConstraintSolver* solver = nullptr;

	// World physics
	btDiscreteDynamicsWorld* world = nullptr;

	// Body construction
	std::vector<btCollisionShape*> shapes;
	std::vector<btRigidBody*> bodies;

public:
	Physics();
	~Physics();

	void InitPhysics();
	void Update(float dTime);
	btRigidBody* CreateBox(const btVector3& position, const btVector3& size, float mass);
};