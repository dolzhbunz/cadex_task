#pragma once

#include "curve.h"

namespace curves {

class CURVES_API Circle : public Curve {
public:
    explicit Circle(double radius);
    Vector3 point(double t) const override;
    Vector3 derivative(double t) const override;
    const char* name() const override;
    double radius() const;

private:
    double radius_;
};

}
