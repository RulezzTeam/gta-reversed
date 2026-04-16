# Global `vec2DRadarOrigin`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24608` |
| **Type** | `CVector2D` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Radar.h:247

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vec2DRadarOrigin
// Address:  0xd24608
// Type:     CVector2D
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:247


CVector2D vec2DRadarOrigin;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dca8` | — | — | DATA | No |
| `0x623a00` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x623d5c` | CRadar::InitFrontEndMap | CRadar | WRITE | No |
| `0x62431c` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6244a8` | CRadar::DrawBlips | CRadar | READ | No |
| `0x624000` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6237bc` | CRadar::DrawMap | CRadar | WRITE | No |
| `0x628f2c` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x628aec` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x628bc0` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x627988` | CRadar::TransformRadarPointToRealWorldSpace | CRadar | READ | No |
| `0x62722c` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x6256ac` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625a10` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625f04` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624ae4` | CRadar::TransformRealWorldPointToRadarSpace | CRadar | READ | No |
| `0x624fc8` | CRadar::DrawCoordBlip | CRadar | READ | No |
