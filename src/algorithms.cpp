#include "curves/algorithms.h"

#include <algorithm>

namespace curves {

void sortByRadius(std::vector<std::shared_ptr<Circle>>& circles) {
    std::sort(circles.begin(), circles.end(),
              [](const std::shared_ptr<Circle>& a, const std::shared_ptr<Circle>& b) {
                  return a->radius() < b->radius();
              });
}

double totalRadius(const std::vector<std::shared_ptr<Circle>>& circles) {
    double sum = 0;
    int n = static_cast<int>(circles.size());

#pragma omp parallel for reduction(+ : sum)
    for (int i = 0; i < n; ++i) {
        sum += circles[i]->radius();
    }

    return sum;
}

}
