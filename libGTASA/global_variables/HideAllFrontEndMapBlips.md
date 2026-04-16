# Global `HideAllFrontEndMapBlips`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3a7` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1102

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HideAllFrontEndMapBlips
// Address:  0xaff3a7
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1102


uchar HideAllFrontEndMapBlips;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f168` | — | — | DATA | No |
| `0x453d50` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x4f2f28` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x469f98` | Menu_MapRender | — | READ | No |
| `0x4688c0` | PlaceRedMarker | — | READ | No |
| `0x4688f0` | PlaceRedMarker | — | READ | No |
| `0x5090e4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x627220` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
