# Global `m_radarRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24610` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Radar.h:258

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_radarRange
// Address:  0xd24610
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:258


float m_radarRange;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc60` | — | — | DATA | No |
| `0x623d60` | CRadar::InitFrontEndMap | CRadar | WRITE | No |
| `0x624330` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6244ac` | CRadar::DrawBlips | CRadar | READ | No |
| `0x623ff4` | CRadar::DrawBlips | CRadar | READ | No |
| `0x6231ac` | CRadar::Initialise | CRadar | WRITE | No |
| `0x623740` | CRadar::DrawMap | CRadar | WRITE | No |
| `0x628f18` | CRadar::DrawAreaOnRadar | CRadar | READ | No |
| `0x628ae8` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x628bbc` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x627968` | CRadar::TransformRadarPointToRealWorldSpace | CRadar | READ | No |
| `0x62724c` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x6256c4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625a18` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625f08` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625c58` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624af4` | CRadar::TransformRealWorldPointToRadarSpace | CRadar | READ | No |
| `0x624fd0` | CRadar::DrawCoordBlip | CRadar | READ | No |
