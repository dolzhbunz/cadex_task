#include "curves/circle.h"

#include <cmath>
#include <stdexcept>

namespace curves {

Curve::~Curve() {}

Circle::Circle(double radius) : radius_(radius) {
    if (radius <= 0) {
        throw std::invalid_argument("radius must be positive");
    }
}

Vector3 Circle::point(double t) const {
    return {radius_ * std::cos(t), radius_ * std::sin(t), 0};
}

Vector3 Circle::derivative(double t) const {
    return {-radius_ * std::sin(t), radius_ * std::cos(t), 0};
}

const char* Circle::name() const {
    return "Circle";
}

double Circle::radius() const {
    return radius_;
}

}
