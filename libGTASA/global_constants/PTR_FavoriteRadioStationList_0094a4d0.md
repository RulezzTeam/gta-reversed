# Global `PTR_FavoriteRadioStationList_0094a4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a4d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 5e cd 00 00 00 00 00`

**Decoded Value:** `00cd5e90`

### C-like Declaration

```c
// Global Variable: PTR_FavoriteRadioStationList_0094a4d0
// Address:  0x94a4d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 5e cd 00 00 00 00 00
// Decoded value:   00cd5e90

pointer PTR_FavoriteRadioStationList_0094a4d0 = 00cd5e90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fb82c` | CStats::FindLeastFavoriteRadioStation | CStats | READ | No |
| `0x5fc7d8` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fc68c` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fb74c` | CStats::GetFullFavoriteRadioStationList | CStats | READ | No |
| `0x5fb758` | CStats::FindMostFavoriteRadioStation | CStats | READ | No |
| `0x5faa9c` | CStats::PopulateFavoriteRadioStationList | CStats | READ | No |
| `0x5fa79c` | CStats::Init | CStats | READ | No |
| `0x6808e0` | CStats::Load | CStats | READ | No |
| `0x6807f8` | CStats::Save | CStats | READ | No |
| `0x467a50` | SettingsBeforeStartingGame | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd5e90` | — | — | — | DATA | No |
