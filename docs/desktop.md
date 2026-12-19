# Desktop build

The secondary desktop build uses SDL3, OpenGL 3.3 Core, and OpenAL. It shares the client and game with DOS. The renderers are separate.

## Build on macOS

Install CMake, Ninja, SDL3, and OpenAL Soft. From the repository root, run:

```sh
cmake -S . -B cmake-build-macos -G Ninja
cmake --build cmake-build-macos
```

Copy `Htic2-0.pak` and `Htic2-1.pak` from your copy of Heretic II to `build/base/`. Start the game from `build/`:

```sh
cd build
./HereticIIDOS
```

CMake links the desktop modules into one executable by default. Set `-DH2_STATIC_GAME=OFF` at configure time to build separate plugins.

## Video

The desktop renderer supports widescreen displays. To enable light contact shading, select **Ambient Occlusion** in the video menu or enter `r_ssao 1` in the console. Use `r_ssao 0` to restore the default. The DOS renderer has no SSAO pass.

## Compatibility

The Windows build keeps the existing `%USERPROFILE%\Saved Games\Heretic2R` folder. Save files from the original game and earlier 32-bit builds are incompatible. Multiplayer on macOS and Linux is experimental.

## Controller guide

The desktop build uses SDL3 for gamepad input. Use `joy_layout 1` to swap the analog sticks.

### Button Mapping

> Names follow Xbox layout. PlayStation equivalents in parentheses.

#### Face Buttons

| Button | Action |
|---|---|
| **A** (Cross) | Jump / Swim up |
| **B** (Circle) | Quick 180° turn *(also Back in menus)* |
| **X** (Square) | Interact / Use |
| **Y** (Triangle) | Crouch / Swim down |

#### Triggers & Bumpers

| Button | Action |
|---|---|
| **RT** (R2) | Attack |
| **LT** (L2) | Defend / Block |
| **RB** (R1) | Next weapon |
| **LB** (L1) | Previous weapon |

#### Stick Clicks

| Button | Action |
|---|---|
| **L3** | Run / Sprint |
| **R3** | Creep / Sneak |

#### D-Pad

| Direction | Action |
|---|---|
| Up | Next defense |
| Down | Previous defense |
| Left | Previous weapon |
| Right | Next weapon |

#### System

| Button | Action |
|---|---|
| **Start** (Options) | Open / Close menu |
| **Back** (Select) | Open inventory |

### Analog Sticks

| Stick | Default (`joy_layout 0`) | Southpaw (`joy_layout 1`) |
|---|---|---|
| Left Stick | Movement | Camera look |
| Right Stick | Camera look | Movement |

The right stick (or left in southpaw) controls yaw and pitch with an adjustable response curve for fine-grained aiming at low deflections.

### Controller Cvars

All controller settings are saved automatically and can be tuned in the console:

| Cvar | Default | Description |
|---|---|---|
| `joy_enable` | `1` | Enable / disable gamepad input |
| `joy_deadzone` | `0.2` | Stick deadzone (0.0 – 1.0) |
| `joy_sensitivity_yaw` | `240` | Horizontal look speed (°/sec at full deflection) |
| `joy_sensitivity_pitch` | `150` | Vertical look speed (°/sec at full deflection) |
| `joy_sensitivity_move` | `1.0` | Movement stick multiplier |
| `joy_trigger_threshold` | `0.12` | Trigger activation threshold |
| `joy_invert_y` | `0` | Invert camera Y axis |
| `joy_response_curve` | `1.5` | Look stick response curve exponent (1.0 = linear, higher = more precision at low deflections) |
| `joy_layout` | `0` | Stick layout: 0 = default, 1 = southpaw |

### Rebinding

All buttons can be rebound via the console. The key names are:

```
Face:     Joy1 (A)  Joy2 (B)  Joy3 (X)  Joy4 (Y)
Bumpers:  Aux6 (LB) Aux7 (RB)
Triggers: Aux12 (LT) Aux13 (RT)
Sticks:   Aux4 (L3) Aux5 (R3)
D-pad:    Aux8 (Up) Aux9 (Down) Aux10 (Left) Aux11 (Right)
System:   Aux1 (Back) Aux3 (Start)
```

Example: `bind Joy1 "+attack"` to put attack on the A button.
