#include "gs_preset.hpp"

#include <algorithm>
#include <sstream>

namespace pcsx2_kit {

std::string normalize_renderer(const std::string& raw) {
    std::string low = raw;
    std::transform(low.begin(), low.end(), low.begin(), [](unsigned char c) {
        return static_cast<char>(std::tolower(c));
    });
    if (low == "d3d12" || low == "dx12") return "Direct3D12";
    if (low == "d3d11" || low == "dx11") return "Direct3D11";
    if (low == "opengl" || low == "ogl") return "OpenGL";
    return "Vulkan";
}

std::string render_ini(const GsSettings& s) {
    std::ostringstream os;
    os << "# PCSX2 " << s.version << " Preset\n"
       << "[EmuCore/GS]\n"
       << "Renderer = " << s.renderer << "\n"
       << "upscale_multiplier = " << s.upscale_multiplier << "\n"
       << "accurate_blending_unit = " << s.blending_accuracy << "\n\n"
       << "[EmuCore]\n"
       << "EnableWideScreenPatches = " << (s.widescreen_patches ? "true" : "false") << "\n"
       << "FolderMemoryCards = " << (s.folder_memcards ? "true" : "false") << "\n";
    return os.str();
}

}  // namespace pcsx2_kit
