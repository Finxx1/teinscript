#ifndef TEIN_COMPONENT_H_
#define TEIN_COMPONENT_H_

namespace glaiel {

class Component;

}

#include "Entity.h"

namespace glaiel {

class Component {
public:
	void* vtable;
	int _padding_;
	glaiel::Entity* entity;
	bool deleted;
	bool enabled;
	bool started;
	double deltaTime;
};

}

#endif