# Global `m_bBoatsNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72d6c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** streaming.h:531

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bBoatsNeeded
// Address:  0xa72d6c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:531


bool m_bBoatsNeeded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950cf0` | — | — | DATA | No |
| `0x49b544` | CStreaming::StreamOneNewCar | CStreaming | READ | No |
| `0x4925c0` | CStreaming::Update | CStreaming | WRITE | No |
| `0x4925fc` | CStreaming::Update | CStreaming | WRITE | No |
| `0x491914` | CStreaming::ReInit | CStreaming | WRITE | No |
| `0x495bb8` | CStreaming::RemoveLoadedVehicle | CStreaming | READ | No |
