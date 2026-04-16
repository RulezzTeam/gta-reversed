# Global `PTR_ZonesRevealed_0094c8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c8b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 bf d1 00 00 00 00 00`

**Decoded Value:** `00d1bff8`

### C-like Declaration

```c
// Global Variable: PTR_ZonesRevealed_0094c8b0
// Address:  0x94c8b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 bf d1 00 00 00 00 00
// Decoded value:   00d1bff8

pointer PTR_ZonesRevealed_0094c8b0 = 00d1bff8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6120e4` | CTheZones::Init | CTheZones | READ | No |
| `0x61242c` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x612474` | CTheZones::ResetZonesRevealed | CTheZones | READ | No |
| `0x46a0bc` | Menu_MapRender | — | READ | No |
| `0x626874` | CRadar::HasThisBlipBeenRevealed | CRadar | READ | No |
| `0x625ba0` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x67cb1c` | CTheZones::Save | CTheZones | READ | No |
| `0x67cc7c` | CTheZones::Load | CTheZones | READ | No |
| `0x625138` | CRadar::DrawCoordBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1bff8` | — | — | — | DATA | No |
