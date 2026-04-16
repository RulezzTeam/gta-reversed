# Global `bSkipProcessThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc597` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Timer.h:65

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bSkipProcessThisFrame
// Address:  0xcdc597
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:65


uchar bSkipProcessThisFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504b8` | — | — | DATA | No |
| `0x5d65cc` | CGame::Process | CGame | READ | No |
| `0x60cddc` | CWorld::ProcessPedsAfterPreRender | CWorld | READ | No |
| `0x69c348` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x6043fc` | CTimer::Initialise | CTimer | WRITE | No |
