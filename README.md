# Pitfall---Pitfall-Harry-s-Jungle-Adventure-USA--Recomp (Native Recompilation)


This repository contains generated native C++ blocks and a standalone SDL3 game launcher. It does not require Atari 2600 Recomp to be installed at runtime.

## Your game dump is required

The original Pitfall! cartridge file and its raw bytes are **not** included in this repository or its release binaries. On first launch, open the **Game ROM** tab and select your own legally obtained raw Pitfall! (USA) Atari 2600 dump.

Accepted file extensions: `.a26`, `.bin`, or `.rom`.

The selected file must be exactly 4,096 bytes and match this build's expected SHA-256:

```
c56c99d9e00136a015a485851e0e925c6327ea2b20aa7d3daecfbd7f9afcfdf0
```

This is a title-specific native recompilation, not a general-purpose emulator. Its generated native blocks are tied to that exact ROM revision. Start Game remains disabled until the dump passes size, reset-vector, and SHA-256 validation. The selected file path is saved locally so you normally only need to choose it once; the ROM itself is never copied into this project.

## Build a native executable

Requirements: CMake 3.24+, a C++20 compiler/toolchain, Git, and internet access for the first configure when pinned dependencies are not already installed. The project fetches pinned SDL3 and Dear ImGui versions when suitable installed packages are not available.

Open a terminal in this exported project folder and run:

~~~sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release --parallel
ctest --test-dir build -C Release --output-on-failure
~~~

The build compiles the generated game, runtime, and launcher into a native executable for the current host. Start it with:

- Linux: ./build/game-launcher
- macOS: open build/game-launcher.app
- Windows with the standard Visual Studio generator: build/Release/game-launcher.exe

To stage an installable application separately, run:

~~~sh
cmake --install build --config Release --prefix dist
~~~

The installed launcher is dist/bin/game-launcher on Linux, dist/bin/game-launcher.exe on Windows, and dist/game-launcher.app on macOS.

## Controls

- Joystick 1: arrow keys + Space; joystick 2: WASD + F.
- Keyboard keys and gamepad buttons are remappable in Options (Escape).
- Paddles: default keyboard J/L, I/K, keypad 4/6 and 8/2; four gamepad axes are independently mappable.
- F2 resets; F3 toggles the performance overlay; F5 starts/stops input recording; F6 replays the last saved input session; F7 quick-saves; F8 loads the selected save slot; hold F9 to rewind; F11 toggles fullscreen; F12 captures a BMP screenshot.
- Escape opens Options. Configure game speed (0.25x–4x), joystick analog deadzone, paddle-axis inversion, pause-on-focus-loss, and performance diagnostics.
- The Controls tab has a live joystick/paddle tester. Session recordings and screenshots are stored in this game's local application-data folder.
- Fast-forward and slow motion automatically mute audio to prevent an audio queue from falling behind game speed.
- The HUD keeps RESET, MODE, both player difficulty switches, COLOR/B&W, save/load, PAUSE/RESUME, and SHOT controls available while playing. Graphics controls include brightness, contrast, saturation, palette presets, scanline strength, and phosphor persistence.
- Screenshots are stored in the game's application-data screenshots folder; the last recorded input session is saved as last-session.rpl. Each exported title has its own settings, screenshots, replay, save slots, rewind buffer, and playtime. Save states are checksummed and tied to the exported game's ROM identity.

## Compatibility note

A successful build confirms that the generated source and launcher compile; it does not certify full gameplay compatibility. The native runtime stops with an error if execution reaches a program counter that has no generated block. Test the actual game, expected controller, graphics, sound, reset behavior, and sustained play.

## Provenance

- ROM SHA-256: c56c99d9e00136a015a485851e0e925c6327ea2b20aa7d3daecfbd7f9afcfdf0
- The original ROM file and raw cartridge bytes are not included or embedded. The launcher requires the matching user-supplied dump before gameplay.

## Releases

Every push to `main` calculates the next minor version and publishes Linux x86_64, Apple Silicon macOS, and Windows x64 packages after all platform builds and tests pass. Releases include SHA-256 checksums.

## Distribution notice

Generated native game code can still be derived from copyrighted games. Only publish this repository when you hold the necessary distribution rights.
