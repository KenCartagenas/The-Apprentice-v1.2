#include "../../includes/utilities/ScreenDimensionBlock.h"
#include <cmath>
#include <raylib.h>

namespace ScreenDimensionBlock {
    const int ScreenWidthBlocks = std::ceil((float)GetScreenWidth()/32.0f);
    const int ScreenHeightBlocks = std::ceil((float)GetScreenHeight()/32.0f);
}