# Global `WhichToDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24860` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Radar.cpp:1492

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WhichToDisplay
// Address:  0xd24860
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:1492


uchar WhichToDisplay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x626f48` | CRadar::DrawLegend | CRadar | READ | No |
| `0x626f58` | CRadar::DrawLegend | CRadar | WRITE | No |
| `0x626f64` | CRadar::DrawLegend | CRadar | READ | No |
