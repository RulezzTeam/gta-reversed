# Global `ZoneInfoArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1bffc` |
| **Type** | `CZoneInfo[380]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6460 bytes |

## Comments

**EOL Comment:** zones.h:149

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ZoneInfoArray
// Address:  0xd1bffc
// Type:     CZoneInfo[380]
// Size:     6460 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:149


CZoneInfo[380] ZoneInfoArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3c8` | — | — | DATA | No |
| `0x613084` | CTheZones::GetZoneInfo | CTheZones | DATA | No |
| `0x613138` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x6131a0` | CTheZones::FillZonesWithGangColours | CTheZones | PARAM | No |
| `0x6120b4` | CTheZones::Init | CTheZones | WRITE | No |
| `0x612208` | CTheZones::InitZonesPopulationSettings | CTheZones | WRITE | No |
| `0x6ca398` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x4d1fd0` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | DATA | No |
| `0x4d07fc` | CGangWars::PickZoneToAttack | CGangWars | DATA | No |
| `0x4d0884` | CGangWars::PickZoneToAttack | CGangWars | DATA | No |
| `0x67ca78` | CTheZones::Save | CTheZones | DATA | No |
