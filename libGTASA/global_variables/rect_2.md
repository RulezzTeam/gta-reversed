# Global `rect`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24870` |
| **Type** | `CRect` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Radar.cpp:3720

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: rect
// Address:  0xd24870
// Type:     CRect
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:3720


CRect rect;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x62921c` | CRadar::DrawRadarGangOverlay | CRadar | WRITE | No |
| `0x6292fc` | CRadar::DrawRadarGangOverlay | CRadar | WRITE | No |
| `0x6293b4` | CRadar::DrawRadarGangOverlay | CRadar | PARAM | No |
