#pragma once

#include "curve.h"

namespace curves {

class CURVES_API Helix : public Curve {
public:
    Helix(double radius, double step);
    Vector3 point(double t) const override;
    Vector3 derivative(double t) const override;
    const char* name() const override;

private:
    double radius_;
    double step_;
};

}
