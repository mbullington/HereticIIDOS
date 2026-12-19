# HereticIIDOS

*The DOS port that never was.*

HereticIIDOS is a DOS-first source port of Raven Software's Heretic II (1998). It targets Pentium MMX systems with a software renderer, SDL3 VESA video, and Sound Blaster audio. The goal is to play the original game with its retail artwork, lighting, and sound.

## Play in DOSBox Staging

You need a copy of Heretic II from Steam, GOG, or the original CD. This repository does not include the game data.

1. Install the [DOS build dependencies](docs/dos-build.md#pinned-public-dependencies).
2. From the repository root, run `scripts/run-dos-play.sh`. The launcher builds missing DOS binaries and searches for the original game data.
3. If the launcher cannot find your installation, copy the files below and run it again.

```text
.dos-data/base/Htic2-0.pak
.dos-data/base/Htic2-1.pak
```

To keep the data elsewhere, set `H2DOS_ORIGINAL_DATA` to the directory containing `base/`. See [Getting the game data](docs/dos-build.md#getting-the-game-data) for the search order.

## DOS status

`SILVER.EXE` runs the game. `H2DOS.EXE` and `HELLODOS.EXE` are diagnostics.

Short DOSBox tests have loaded every retail map. Interactive movement and combat work, but performance and effects still need work. A full campaign playthrough and real hardware performance remain unverified. See the [DOS build guide](docs/dos-build.md) for test coverage and limitations.

## Other platforms

The [desktop build](docs/desktop.md) uses a separate SDL3 and OpenGL renderer. It keeps widescreen support and offers subtle, optional screen-space ambient occlusion. DOS remains the primary target.

## Credits

This port builds on [Heretic II Remastered](https://github.com/spacefarergames/Heretic2Remastered) and [Heretic2R](https://github.com/m-x-d/Heretic2R). Thanks to both projects and to Raven Software.

## Used libraries

* [glad](https://glad.dav1d.de)
* [libsmacker](https://github.com/JonnyH/libsmacker)
* [SDL3](https://www.libsdl.org)
* [stb](https://github.com/nothings/stb) (specifically, stb_image, stb_image_write, and stb_vorbis)

## Licensing and provenance

This repository is not a verified clean GPLv3 source release of Heretic II. It is a reverse-engineered source port that contains files attributed to Raven Software, code with history indicating origin from the Heretic II Toolkit v1.06, project-specific contributions, and third-party libraries under their own licenses.

See [LICENSE](LICENSE) for the provenance notice and [COPYING.GPL-3.0](COPYING.GPL-3.0) for the GPLv3 text that applies only to files and contributions validly licensed under GPLv3 by their copyright holders.
