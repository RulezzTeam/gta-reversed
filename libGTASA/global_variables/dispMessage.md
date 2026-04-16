# Global `dispMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b68` |
| **Type** | `uint8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Stats.cpp:2471

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: dispMessage
// Address:  0xcd6b68
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.cpp:2471


uchar dispMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fe880` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe890` | CStats::UpdateFatAndMuscleStats | CStats | WRITE | No |
| `0x5fe94c` | CStats::UpdateFatAndMuscleStats | CStats | WRITE | No |
