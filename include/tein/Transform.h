#ifndef TEIN_TRANSFORM_H_
#define TEIN_TRANSFORM_H_

namespace glaiel {

class Transform;

}

#include "Component.h"
#include "Transform.h"
#include "Math.h"

namespace glaiel {

class Transform : public Component {
public:
	glaiel::Vec2D previous_position;
	glaiel::Vec2D position;
	glaiel::Vec2D scale;
	double rotation;
	glaiel::Vec2D flip;
};

}

#endif