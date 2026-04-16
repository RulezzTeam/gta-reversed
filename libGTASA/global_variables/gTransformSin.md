# Global `gTransformSin`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24868` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Radar.cpp:95

**Plate Comment:** gTransformSin

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gTransformSin
// Address:  0xd24868
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:95


float gTransformSin;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623c24` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x623c34` | CRadar::DrawRadarMap | CRadar | WRITE | No |
| `0x623d00` | CRadar::DrawRadarMap | CRadar | WRITE | No |
| `0x624340` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6244b8` | CRadar::DrawBlips | CRadar | READ | No |
| `0x624028` | CRadar::DrawBlips | CRadar | READ | No |
| `0x62381c` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x6239a0` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x623968` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x628f48` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x628b10` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x628bb8` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x627940` | CRadar::TransformRadarPointToRealWorldSpace | CRadar | READ | No |
| `0x62725c` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x6256d8` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625a28` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625f24` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624b00` | CRadar::TransformRealWorldPointToRadarSpace | CRadar | READ | No |
| `0x624fe8` | CRadar::DrawCoordBlip | CRadar | READ | No |
