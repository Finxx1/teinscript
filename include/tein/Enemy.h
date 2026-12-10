#ifndef TEIN_ENEMY_H_
#define TEIN_ENEMY_H_

namespace glaiel {

class Enemy;

}

#include "Component.h"
#include "Transform.h"
#include "Math.h"

namespace glaiel {

class Enemy : public Component {
public:
	glaiel::Transform* transform;
	void* renderer;
	void* animations;
	void* level;
	glaiel::Vec2D speed;
	double enemy_collision_radius;
	bool bouncable;
	bool lethal;
	bool bounced;
	bool usebouncebounds;
	bool uselethalbounds;
	void* collider;
	glaiel::CollisionBoundingBox bouncebounds;
	void* parent_tilemap;
	void* stuck_tilemap;
	glaiel::Vec2D parent_relative_position;
	glaiel::Vec2D prev_pos;
	glaiel::CollisionBoundingBox lethalbounds1;
	glaiel::CollisionBoundingBox lethalbounds2;
};

}

#endif