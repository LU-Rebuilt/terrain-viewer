// The chunk grid must lie as the terrain does from above: a chunk with a larger X is further
// to the right, one with a larger Z further down. Checked against the world positions of the
// mesh that is drawn, for a zone longer along X than along Z.

#include "chunk_grid.h"
#include "netdevil/zone/terrain/terrain_reader.h"

#include <cstdio>

int main() {
    lu::assets::TerrainFile t;
    t.chunks_width = 2;   // along Z
    t.chunks_height = 3;  // along X
    for (uint32_t x = 0; x < 3; ++x)
        for (uint32_t z = 0; z < 2; ++z) {
            lu::assets::TerrainChunk c;
            c.chunk_id = static_cast<uint32_t>(t.chunks.size());
            c.width = c.height = 2;
            c.offset_x = 10.0f * static_cast<float>(x) - 7;
            c.offset_z = 10.0f * static_cast<float>(z) - 7;
            c.scale = 10;
            c.heightmap.assign(4, 1.0f);
            t.chunks.push_back(c);
        }
    const terrain_viewer::ChunkGrid grid(t);
    int failures = grid.columns != 3 || grid.rows != 2;
    const auto mesh = lu::assets::terrain_generate_mesh(t);
    for (size_t i = 0; i < t.chunks.size(); ++i) {
        const float* corner = &mesh.vertices[i * 4 * 3];
        const bool right = corner[0] == 10.0f * static_cast<float>(grid.column(i)) - 7 && corner[2] == 10.0f * static_cast<float>(grid.row(i)) - 7;
        if (!right) std::printf("chunk %zu at x %g, z %g is in column %d, row %d\n", i, corner[0], corner[2], grid.column(i), grid.row(i));
        failures += !right;
    }
    return failures != 0;
}
