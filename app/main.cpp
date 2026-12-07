#include <iostream>
#include <memory>
#include <random>
#include <vector>

#include "curves/algorithms.h"
#include "curves/circle.h"
#include "curves/curve.h"
#include "curves/ellipse.h"
#include "curves/helix.h"

using namespace curves;

static const double PI = 3.14159265358979323846;

int main() {
    std::mt19937 gen(std::random_device{}());
    std::uniform_int_distribution<int> typeDist(0, 2);
    std::uniform_real_distribution<double> valueDist(1.0, 10.0);

    std::vector<std::shared_ptr<Curve>> allCurves;
    for (int i = 0; i < 20; ++i) {
        int type = typeDist(gen);
        if (type == 0) {
            allCurves.push_back(std::make_shared<Circle>(valueDist(gen)));
        } else if (type == 1) {
            double rx = valueDist(gen);
            double ry = valueDist(gen);
            allCurves.push_back(std::make_shared<Ellipse>(rx, ry));
        } else {
            double r = valueDist(gen);
            double step = valueDist(gen);
            allCurves.push_back(std::make_shared<Helix>(r, step));
        }
    }

    double t = PI / 4;
    for (size_t i = 0; i < allCurves.size(); ++i) {
        Vector3 p = allCurves[i]->point(t);
        Vector3 d = allCurves[i]->derivative(t);
        std::cout << allCurves[i]->name()
                  << " point: (" << p.x << ", " << p.y << ", " << p.z << ")"
                  << " derivative: (" << d.x << ", " << d.y << ", " << d.z << ")\n";
    }

    std::vector<std::shared_ptr<Circle>> circles;
    for (size_t i = 0; i < allCurves.size(); ++i) {
        std::shared_ptr<Circle> circle = std::dynamic_pointer_cast<Circle>(allCurves[i]);
        if (circle) {
            circles.push_back(circle);
        }
    }

    sortByRadius(circles);

    std::cout << "\nCircle radii (sorted):\n";
    for (size_t i = 0; i < circles.size(); ++i) {
        std::cout << circles[i]->radius() << "\n";
    }
    std::cout << "Sum of radii: " << totalRadius(circles) << "\n";

    return 0;
}
