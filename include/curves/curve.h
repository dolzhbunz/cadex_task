#pragma once

#include "export.h"
#include "vector3.h"

namespace curves {

class CURVES_API Curve {
public:
    virtual ~Curve();
    virtual Vector3 point(double t) const = 0;
    virtual Vector3 derivative(double t) const = 0;
    virtual const char* name() const = 0;
};

}
