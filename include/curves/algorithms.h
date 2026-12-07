#pragma once

#include <memory>
#include <vector>

#include "circle.h"
#include "export.h"

namespace curves {

CURVES_API void sortByRadius(std::vector<std::shared_ptr<Circle>>& circles);
CURVES_API double totalRadius(const std::vector<std::shared_ptr<Circle>>& circles);

}
