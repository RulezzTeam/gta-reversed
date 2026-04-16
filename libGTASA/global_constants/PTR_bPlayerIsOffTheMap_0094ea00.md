# Global `PTR_bPlayerIsOffTheMap_0094ea00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3a4`

### C-like Declaration

```c
// Global Variable: PTR_bPlayerIsOffTheMap_0094ea00
// Address:  0x94ea00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 f3 af 00 00 00 00 00
// Decoded value:   00aff3a4

pointer PTR_bPlayerIsOffTheMap_0094ea00 = 00aff3a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453d4c` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x6241d8` | CRadar::DrawBlips | CRadar | READ | No |
| `0x4f2ec4` | CTheScripts::Init | CTheScripts | READ | No |
| `0x612390` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x469f94` | Menu_MapRender | — | READ | No |
| `0x4688bc` | PlaceRedMarker | — | READ | No |
| `0x4688ec` | PlaceRedMarker | — | READ | No |
| `0x628d04` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x628a98` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x627214` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |
| `0x51f61c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x61d610` | CHud::DrawAreaName | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3a4` | — | — | — | DATA | No |
