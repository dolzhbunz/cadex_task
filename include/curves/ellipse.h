#pragma once

#include "curve.h"

namespace curves {

class CURVES_API Ellipse : public Curve {
public:
    Ellipse(double radiusX, double radiusY);
    Vector3 point(double t) const override;
    Vector3 derivative(double t) const override;
    const char* name() const override;

private:
    double radiusX_;
    double radiusY_;
};

}
