# terrain-viewer

Qt6/OpenGL viewer for LEGO Universe zone terrain heightmaps.

> **Note:** This project was developed with significant AI assistance (Claude by Anthropic). All code has been reviewed and validated by the project maintainer, but AI-generated code may contain subtle issues. Contributions and reviews are welcome.

Part of the [LU-Rebuilt](https://github.com/LU-Rebuilt) project.

![The ground of a zone, colored by height](docs/images/terrain-viewer.png)

## Usage

```
terrain_viewer [file.raw]
```

**Features:**
- Heightmap mesh rendering with per-vertex colors
- Color modes: height gradient, baked color map, scene IDs (146-color palette from DarkflameServer), texture weights (the blend weights of the first three texture layers as red, green and blue), flat grey
- Chunk grid selection with chunk detail panel
- Flair (decoration) markers toggle
- Per-chunk metadata display (position, heightmap range, texture count)
- Settings persistence across sessions

**Keyboard shortcuts:**
- `Ctrl+O` — Open file
- `Esc` — Deselect

## Building

```bash
cmake -B build
cmake --build build -j$(nproc)
```

For local development:

```bash
cmake -B build -DFETCHCONTENT_SOURCE_DIR_LU_ASSETS=/path/to/local/lu-assets \
               -DFETCHCONTENT_SOURCE_DIR_TOOL_COMMON=/path/to/local/tool-common
```

## Acknowledgments

Format parsers built from:
- **[DarkflameServer](https://github.com/DarkflameUniverse/DarkflameServer)** — Terrain format reference (PR #1910)
- **[lcdr/lu_formats](https://github.com/lcdr/lu_formats)** — Kaitai Struct RAW terrain format definition
- **Ghidra reverse engineering** of the original LEGO Universe client binary

## License and credit

Copyright (C) 2026 [the LU-Rebuilt contributors](https://github.com/LU-Rebuilt). Free software under the [GNU Affero General Public License, version 3](LICENSE): use it, change it and pass it on, but keep the copyright line and the license, say what you changed, and offer the source code, also to people who only use it over a network. What you make with it is yours; the license is about the program, not about your mods.

You do not have to name us anywhere else. If you would like to:

> Made with [LU Terrain Viewer](https://github.com/LU-Rebuilt/terrain-viewer) by the LU-Rebuilt contributors

The libraries in it have licenses of their own: [THIRD_PARTY_NOTICES](THIRD_PARTY_NOTICES).

LEGO and LEGO Universe are trademarks of the LEGO Group. This project is not affiliated with or endorsed by the LEGO Group, NetDevil or Gazillion Entertainment. The game's own files are not covered by this license.
