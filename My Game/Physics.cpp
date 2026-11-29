#include "Physics.h"

Physics::Physics()
{

}

void Physics::InitPhysics()
{
	config = new btDefaultCollisionConfiguration(); // Collision algorithms
	dispatcher = new btCollisionDispatcher(config); // Processes collisions
	broadphase = new btDbvtBroadphase(); // Finds collisions
	solver = new btSequentialImpulseConstraintSolver(); // Solves collisions
	
	world = new btDiscreteDynamicsWorld(dispatcher, broadphase, solver, config);
	world->setGravity(btVector3(0.0f, -9.81f, 0.0f)); // Horizontal, vertical, zed (only 3d)
}

Physics::~Physics()
{
	for(btRigidBody* body : bodies)
	{
		world->removeRigidBody(body);

		delete body->getMotionState();
		delete body;
	}

	for (btCollisionShape* shape : shapes)
	{
		delete shape;
	}

	delete world;
	delete solver;
	delete broadphase;
	delete dispatcher;
	delete config;
}

btRigidBody* Physics::CreateBox(const btVector3& position, const btVector3& size, float mass)
{
	// Create the collsion shape
	btCollisionShape* shape = new btBoxShape(size / 2.0f);
	shapes.push_back(shape);

	// Set postion and roation
	btTransform transform;
	transform.setIdentity();
	transform.setOrigin(position);

	// Interia
	btVector3 intertia(0, 0, 0);

	if (mass > 0.0f)
	{
		shape->calculateLocalInertia(mass, intertia);
	}

	// Create motion
	btDefaultMotionState* motionState = new btDefaultMotionState(transform);

	// Create the rigid body settins
	btRigidBody::btRigidBodyConstructionInfo info(mass, motionState, shape, intertia);

	// Create the body
	btRigidBody* body = new btRigidBody(info);
	bodies.push_back(body);

	return body;
}

void Physics::Update(float dTime)
{
	world->stepSimulation(dTime, 10, 1.0f / 60.0f);
}