#include "curves/ellipse.h"

#include <cmath>
#include <stdexcept>

namespace curves {

Ellipse::Ellipse(double radiusX, double radiusY) : radiusX_(radiusX), radiusY_(radiusY) {
    if (radiusX <= 0 || radiusY <= 0) {
        throw std::invalid_argument("radii must be positive");
    }
}

Vector3 Ellipse::point(double t) const {
    return {radiusX_ * std::cos(t), radiusY_ * std::sin(t), 0};
}

Vector3 Ellipse::derivative(double t) const {
    return {-radiusX_ * std::sin(t), radiusY_ * std::cos(t), 0};
}

const char* Ellipse::name() const {
    return "Ellipse";
}

}
