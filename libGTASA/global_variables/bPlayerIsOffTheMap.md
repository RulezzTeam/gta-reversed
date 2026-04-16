# Global `bPlayerIsOffTheMap`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3a4` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1099

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPlayerIsOffTheMap
// Address:  0xaff3a4
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1099


uchar bPlayerIsOffTheMap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea00` | — | — | DATA | No |
| `0x453d54` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x6241dc` | CRadar::DrawBlips | CRadar | READ | No |
| `0x4f2f04` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x612398` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x469f9c` | Menu_MapRender | — | READ | No |
| `0x4688c4` | PlaceRedMarker | — | READ | No |
| `0x4688f4` | PlaceRedMarker | — | READ | No |
| `0x628d08` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x628a9c` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x627224` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x51f628` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x61d614` | CHud::DrawAreaName | CHud | READ | No |
