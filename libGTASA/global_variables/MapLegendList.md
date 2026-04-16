# Global `MapLegendList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21518` |
| **Type** | `Int16[250]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 500 bytes |

## Comments

**EOL Comment:** Radar.h:253

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MapLegendList
// Address:  0xd21518
// Type:     Int16[250]
// Size:     500 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:253


Int16[250] MapLegendList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c760` | — | — | DATA | No |
| `0x623d68` | CRadar::InitFrontEndMap | CRadar | PARAM | No |
| `0x46a34c` | Menu_MapRender | — | READ | No |
| `0x46a6ec` | Menu_MapRender | — | READ | No |
| `0x626d40` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x626d70` | CRadar::AddBlipToLegendList | CRadar | DATA | No |
| `0x6263a4` | CRadar::DrawYouAreHereSprite | CRadar | DATA | No |
| `0x6260f8` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x62612c` | CRadar::DrawEntityBlip | CRadar | DATA | No |
| `0x624d3c` | CRadar::DrawRadarSprite | CRadar | READ | No |
| `0x624d68` | CRadar::DrawRadarSprite | CRadar | DATA | No |
