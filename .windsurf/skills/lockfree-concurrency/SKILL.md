---
name: Lock-Free Concurrency for Audio
description: Implements thread-safe communication between the Physics Thread (Producer) and Audio Thread (Consumer) without using mutexes to prevent priority inversion and audio glitches.
---

**Constraints:**
- Absolutely NO `std::mutex`, `std::lock_guard`, or OS locks in the audio path.
- Must use `std::atomic` with specific memory ordering.
- Ring buffer size must be a power of 2.

**Execution Instructions:**
1. Implement a Single-Producer Single-Consumer (SPSC) Ring Buffer class template.
2. Use `std::atomic<size_t>` for read and write indices.
3. Producer (Physics): Use `std::memory_order_release` when writing data and updating the write index.
4. Consumer (Audio): Use `std::memory_order_acquire` when reading the read index.
5. Handle buffer full/overflow by discarding oldest events or blocking only in non-audio threads.

**Technologies:**
- C++11 Atomics
- SPSC Queues
- Memory Barriers

**Related Skills:**
-   Producer is `../kinematic-solvers/SKILL.md`.
-   Consumer is `../audio-engine/SKILL.md`.

**Resources:**
-   `../kinematic-solvers/SKILL.md`
-   `../audio-engine/SKILL.md`