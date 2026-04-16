# Global `PTR_HideAllFrontEndMapBlips_0094f168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a7 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3a7`

### C-like Declaration

```c
// Global Variable: PTR_HideAllFrontEndMapBlips_0094f168
// Address:  0x94f168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a7 f3 af 00 00 00 00 00
// Decoded value:   00aff3a7

pointer PTR_HideAllFrontEndMapBlips_0094f168 = 00aff3a7;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x453d48` | MenuScreen::DrawBack | MenuScreen | READ | No |
| `0x4f2ee8` | CTheScripts::Init | CTheScripts | READ | No |
| `0x469f90` | Menu_MapRender | — | READ | No |
| `0x4688b8` | PlaceRedMarker | — | READ | No |
| `0x4688e8` | PlaceRedMarker | — | READ | No |
| `0x4efffc` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x5090d8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x627210` | CRadar::SetMapCentreToPlayerCoords | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3a7` | — | — | — | DATA | No |
