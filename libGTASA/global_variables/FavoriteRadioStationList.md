# Global `FavoriteRadioStationList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd5e90` |
| **Type** | `Int32[14]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** Stats.h:728

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FavoriteRadioStationList
// Address:  0xcd5e90
// Type:     Int32[14]
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:728


Int32[14] FavoriteRadioStationList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a4d0` | — | — | DATA | No |
| `0x5fc7dc` | CStats::ConstructStatLine | CStats | WRITE | No |
| `0x5fc690` | CStats::ConstructStatLine | CStats | WRITE | No |
| `0x5fb74c` | CStats::GetFullFavoriteRadioStationList | CStats | DATA | No |
| `0x5faaa0` | CStats::PopulateFavoriteRadioStationList | CStats | WRITE | No |
| `0x5fa7a0` | CStats::Init | CStats | WRITE | No |
| `0x6808e0` | CStats::Load | CStats | PARAM | No |
| `0x68080c` | CStats::Save | CStats | READ | No |
| `0x467a64` | SettingsBeforeStartingGame | — | WRITE | No |
