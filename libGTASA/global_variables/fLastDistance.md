# Global `fLastDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2ce8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Pad.cpp:3871

**Plate Comment:** fLastDistance

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fLastDistance
// Address:  0xcc2ce8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.cpp:3871


float fLastDistance;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5df4d8` | IsPinchZooming | — | READ | No |
| `0x5df554` | IsPinchZooming | — | WRITE | No |
| `0x5df4f0` | IsPinchZooming | — | WRITE | No |
| `0x5df600` | CPad::SniperZoomIn | CPad | READ | No |
| `0x5df650` | CPad::SniperZoomIn | CPad | WRITE | No |
| `0x5df618` | CPad::SniperZoomIn | CPad | WRITE | No |
| `0x5df70c` | CPad::SniperZoomOut | CPad | READ | No |
| `0x5df758` | CPad::SniperZoomOut | CPad | WRITE | No |
| `0x5df724` | CPad::SniperZoomOut | CPad | WRITE | No |
