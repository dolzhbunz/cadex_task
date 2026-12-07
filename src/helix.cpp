#include "curves/helix.h"

#include <cmath>
#include <stdexcept>

namespace curves {

static const double PI = 3.14159265358979323846;

Helix::Helix(double radius, double step) : radius_(radius), step_(step) {
    if (radius <= 0 || step <= 0) {
        throw std::invalid_argument("radius and step must be positive");
    }
}

Vector3 Helix::point(double t) const {
    return {radius_ * std::cos(t), radius_ * std::sin(t), step_ * t / (2 * PI)};
}

Vector3 Helix::derivative(double t) const {
    return {-radius_ * std::sin(t), radius_ * std::cos(t), step_ / (2 * PI)};
}

const char* Helix::name() const {
    return "Helix";
}

}
