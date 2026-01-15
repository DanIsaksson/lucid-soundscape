---
name: Audio Safety (Limiting & Clipping)
description: Implements dynamics processing to prevent audio distortion when many nodes trigger simultaneously ("The Accumulation").
---

Instructions for the skill go here. Provide relative paths to other resources in the skill directory as needed.

**Constraints:**
- Output signal must never exceed 0.0dB (digital clipping).
- Use soft-knee compression or hard limiting.

**Execution Instructions:**
1. After mixing all voices to a master buffer, iterate through the buffer.
2. If sample amplitude > threshold (e.g., -0.1dB), apply a gain reduction factor to bring it below the threshold.
3. Alternatively, apply a `tanh` or `atan` soft-clipping function to the entire signal for a warmer, analog distortion safety net.

**Technologies:**
- Audio Dynamics
- Digital Signal Processing

**Related Skills:**
-   This skill is a consumer of the mixed audio stream from `../audio-engine/SKILL.md`.

**Resources:**
-   `../audio-engine/SKILL.md`