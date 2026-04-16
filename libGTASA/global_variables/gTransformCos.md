# Global `gTransformCos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24864` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Radar.cpp:96

**Plate Comment:** gTransformCos

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gTransformCos
// Address:  0xd24864
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:96


float gTransformCos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623c28` | CRadar::DrawRadarMap | CRadar | READ | No |
| `0x623c4c` | CRadar::DrawRadarMap | CRadar | WRITE | No |
| `0x623d04` | CRadar::DrawRadarMap | CRadar | WRITE | No |
| `0x624338` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6244c0` | CRadar::DrawBlips | CRadar | READ | No |
| `0x624018` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623820` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x6239b0` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x62397c` | CRadar::CalculateCachedSinCos | CRadar | WRITE | No |
| `0x628f5c` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x628b0c` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x628bb4` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x62794c` | CRadar::TransformRadarPointToRealWorldSpace | CRadar | READ | No |
| `0x627264` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x6256cc` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625a34` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625f0c` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624b08` | CRadar::TransformRealWorldPointToRadarSpace | CRadar | READ | No |
| `0x624fdc` | CRadar::DrawCoordBlip | CRadar | READ | No |
