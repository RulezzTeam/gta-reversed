# Global `MapLegendCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2170c` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Radar.h:254

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MapLegendCounter
// Address:  0xd2170c
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:254


word MapLegendCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e38` | — | — | DATA | No |
| `0x623d94` | CRadar::InitFrontEndMap | CRadar | WRITE | No |
| `0x46a258` | Menu_MapRender | — | READ | No |
| `0x46a720` | Menu_MapRender | — | READ | No |
| `0x46a774` | Menu_MapRender | — | READ | No |
| `0x626d6c` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x626d78` | CRadar::AddBlipToLegendList | CRadar | WRITE | No |
| `0x626390` | CRadar::DrawYouAreHereSprite | CRadar | READ | No |
| `0x6263ac` | CRadar::DrawYouAreHereSprite | CRadar | WRITE | No |
| `0x626128` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x626134` | CRadar::DrawEntityBlip | CRadar | WRITE | No |
| `0x624d64` | CRadar::DrawRadarSprite | CRadar | READ | No |
| `0x624d70` | CRadar::DrawRadarSprite | CRadar | WRITE | No |
