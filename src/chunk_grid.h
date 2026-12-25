#pragma once
// chunk_grid.h — Where each terrain chunk goes in the grid beside the view.

#include "netdevil/zone/terrain/terrain_types.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>

namespace terrain_viewer {

// The grid as the terrain is seen from above: X to the right, Z down. The file has the
// chunks Z first, chunks_width of them in a row along Z and chunks_height rows along X.
struct ChunkGrid {
    int columns = 1, rows = 1;

    explicit ChunkGrid(const lu::assets::TerrainFile& t)
        : columns(static_cast<int>(std::max(t.chunks_height, 1u))), rows(static_cast<int>(std::max(t.chunks_width, 1u))) {}

    int column(size_t chunk) const { return static_cast<int>(chunk / static_cast<size_t>(rows)); }
    int row(size_t chunk) const { return static_cast<int>(chunk % static_cast<size_t>(rows)); }
};

} // namespace terrain_viewer
