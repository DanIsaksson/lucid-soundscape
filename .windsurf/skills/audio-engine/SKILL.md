---
name: Miniaudio DSP Integration
description: Integrates the miniaudio library to create a low-latency audio callback for real-time Digital Signal Processing (DSP).
---

**Constraints:**
- Audio callback must be real-time safe (no dynamic memory allocation).
- Use 32-bit float format (`ma_format_f32`).
- Standard sample rate: 44100Hz or 48000Hz.

**Execution Instructions:**
1. Initialize `ma_device_config`.
2. Set the `dataCallback` to a member function of the `AudioEngine`.
3. In the callback, fill the output buffer (`void* pOutput`) by iterating over active voices.
4. Maintain a running count of total samples processed to calculate accurate playback time.

**Technologies:**
- miniaudio
- Real-Time Audio
- C Callbacks

**Related Skills:**
-   See `../lockfree-concurrency/SKILL.md` for retrieving physics events.
-   See `../audio-safety-limiting-and-clipping/SKILL.md` for protecting the output.
-   See `../fm-synthesis/SKILL.md` for voice implementation details.

**Resources:**
-   `../lockfree-concurrency/SKILL.md`
-   `../audio-safety-limiting-and-clipping/SKILL.md`
-   `../fm-synthesis/SKILL.md`