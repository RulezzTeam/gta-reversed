# Global `fWaterFogVolumeLeaveFadeWaitTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdbe8c0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:5209

**Plate Comment:** fWaterFogVolumeLeaveFadeWaitTimer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fWaterFogVolumeLeaveFadeWaitTimer
// Address:  0xdbe8c0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterLevel.cpp:5209


float fWaterFogVolumeLeaveFadeWaitTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c0358` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7c0398` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x7c03a8` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
| `0x7c03cc` | CWaterLevel::RenderWaterFog | CWaterLevel | WRITE | No |
