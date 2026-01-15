---
name: FM Synthesis Implementation
description: Implements Frequency Modulation synthesis to create bell-like, metallic, and glassy tones suitable for the Soundscape Genesis project.
---

**Constraints:**
- Must use phase accumulation (integrating frequency over time).
- Support for Carrier and Modulator operators.
- Polyphonic voice management.

**Execution Instructions:**
1. For each voice, maintain `phaseCarrier` and `phaseModulator`.
2. Update phases: `phase += 2 * PI * frequency / sampleRate`.
3. Calculate sample: `sin(phaseCarrier + modulationIndex * sin(phaseModulator))`.
4. Apply simple ADSR envelope to amplitude.
5. Map `modulationIndex` to collision velocity for dynamic timbre.

**Technologies:**
- DSP
- Trigonometry
- Phase Accumulation

**Related Skills:**
-   Managed by `../audio-engine/SKILL.md`.
-   Receives trigger events via `../lockfree-concurrency/SKILL.md`.

**Resources:**
-   `../audio-engine/SKILL.md`
-   `../lockfree-concurrency/SKILL.md`    