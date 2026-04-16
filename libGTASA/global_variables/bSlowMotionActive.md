# Global `bSlowMotionActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc596` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Timer.h:64

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bSlowMotionActive
// Address:  0xcdc596
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.h:64


uchar bSlowMotionActive;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed68` | — | — | DATA | No |
| `0x6979b4` | CPed::CalculateNewVelocity | CPed | READ | No |
| `0x6043f0` | CTimer::Initialise | CTimer | WRITE | No |
