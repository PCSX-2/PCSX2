#pragma once

#include <cstdint>
#include <string>

namespace pcsx2_kit {

struct GsSettings {
    std::string version = "v2.9.276";
    std::string renderer = "Vulkan";
    std::uint32_t upscale_multiplier = 4;
    std::string blending_accuracy = "High";
    bool widescreen_patches = true;
    bool folder_memcards = true;
};

std::string normalize_renderer(const std::string& raw);
std::string render_ini(const GsSettings& s);

}  // namespace pcsx2_kit
