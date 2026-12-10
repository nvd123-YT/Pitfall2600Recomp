#pragma once
#include <cstddef>
#include <cstdint>
namespace atari2600_generated {
inline constexpr std::size_t kCartridgeSize=4096;
inline constexpr std::uint16_t kResetVector=0xF000;
inline constexpr char kCartridgeSha256[]="c56c99d9e00136a015a485851e0e925c6327ea2b20aa7d3daecfbd7f9afcfdf0";
extern const std::uint8_t kCartridgeBytes[kCartridgeSize];
} // namespace atari2600_generated
