# PCSX2 (`v2.9.276`) — PlayStation 2 Desktop Emulator Suite (C++20)

**PCSX2** (`PCSX2/pcsx2` **v2.9.276**, Qt x64) pairs the latest PlayStation 2 hardware-rendering milestone with a **C++20** GS-backend and widescreen configuration helper covering Vulkan / Direct3D 12 upscaling, per-title GameDB overrides, and user-dumped BIOS directory checks.

<img width="224" height="224" alt="images1" src="https://github.com/user-attachments/assets/ca18a3de-1e2a-40df-809c-e0840875c34b" />
<img width="1015" height="653" alt="images2" src="https://github.com/user-attachments/assets/29f83f67-896a-47b0-b6f7-31d661ad02a8" />

## Hardware Rendering & Qt Interface

- **Vulkan & Direct3D 12 GS Backends**: Scales native PS2 titles up to 4K/8K internal resolution with asynchronous shader compilation and accurate blending levels.
- **Automated Widescreen & No-Interlacing**: Applies verified GameDB widescreen and 60 FPS patches per disc serial without modifying original ISO dumps.
- **DualSense / XInput & Memory Cards**: Supports folder-based virtual memory cards, RetroAchievements integration, and SDL3 automatic gamepad mapping.
<img width="645" height="475" alt="images3" src="https://github.com/user-attachments/assets/7918bcba-14a2-4f3a-a053-b4e55a9aa11b" />
<img width="503" height="610" alt="images4" src="https://github.com/user-attachments/assets/3007c3b1-6e26-454b-94b9-e88d6f7e541d" />
<img width="676" height="453" alt="images6" src="https://github.com/user-attachments/assets/c565a8c3-5622-4a6e-861a-a65b4cab1456" />

## C++20 GS Profile Inspector

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
./build/pcsx2_preset --renderer vulkan --upscale 4 --widescreen
```
<img width="722" height="425" alt="images5" src="https://github.com/user-attachments/assets/687f6a29-c8ab-49b0-897b-dcf5b457e1f6" />
