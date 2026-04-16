# Global `ms_RadarTrace`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21728` |
| **Type** | `sRadarTrace[250]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12000 bytes |

## Comments

**EOL Comment:** Radar.h:256

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_RadarTrace
// Address:  0xd21728
// Type:     sRadarTrace[250]
// Size:     12000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:256


sRadarTrace[250] ms_RadarTrace;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c7d0` | — | — | DATA | No |
| `0x627a4c` | CRadar::SetCoordBlip | CRadar | WRITE | No |
| `0x627ad8` | CRadar::SetShortRangeCoordBlip | CRadar | WRITE | No |
| `0x627bbc` | CRadar::SetEntityBlip | CRadar | WRITE | No |
| `0x627d18` | CRadar::ChangeBlipColour | CRadar | DATA | No |
| `0x67fde8` | CRadar::Save | CRadar | READ | No |
| `0x67ff40` | CRadar::Load | CRadar | DATA | No |
| `0x627378` | CRadar::Draw3dMarkers | CRadar | READ | No |
| `0x626d90` | CRadar::AddBlipToLegendList | CRadar | DATA | No |
| `0x6258d0` | CRadar::DrawEntityBlip | CRadar | DATA | No |
| `0x624f54` | CRadar::DrawCoordBlip | CRadar | DATA | No |
| `0x6249c8` | CRadar::SetupAirstripBlips | CRadar | WRITE | No |
