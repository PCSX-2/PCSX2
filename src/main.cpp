#include "gs_preset.hpp"

#include <iostream>
#include <string>

int main(int argc, char** argv) {
    pcsx2_kit::GsSettings cfg;
    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "--renderer" && i + 1 < argc) {
            cfg.renderer = pcsx2_kit::normalize_renderer(argv[++i]);
        } else if (arg == "--upscale" && i + 1 < argc) {
            cfg.upscale_multiplier = static_cast<std::uint32_t>(std::stoul(argv[++i]));
        } else if (arg == "--no-widescreen") {
            cfg.widescreen_patches = false;
        }
    }
    std::cout << pcsx2_kit::render_ini(cfg);
    return 0;
}
