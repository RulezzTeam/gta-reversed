# Global `TotalNumberOfZoneInfos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1d938` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** zones.h:151

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalNumberOfZoneInfos
// Address:  0xd1d938
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:151


word TotalNumberOfZoneInfos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94efd8` | — | — | DATA | No |
| `0x613100` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x6131f0` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x612be0` | CTheZones::AssignZoneInfoForThisZone | CTheZones | READ | No |
| `0x612bec` | CTheZones::AssignZoneInfoForThisZone | CTheZones | WRITE | No |
| `0x6120f0` | CTheZones::Init | CTheZones | WRITE | No |
| `0x6ca35c` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x6ca3e0` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x612af4` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x612b00` | CTheZones::CreateZone | CTheZones | WRITE | No |
| `0x681010` | CGangWars::Save | CGangWars | READ | No |
| `0x676eb4` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x67c9b8` | CTheZones::Save | CTheZones | READ | No |
| `0x67ca4c` | CTheZones::Save | CTheZones | READ | No |
| `0x67ca98` | CTheZones::Save | CTheZones | READ | No |
| `0x67cba0` | CTheZones::Load | CTheZones | PARAM | No |
| `0x67cbf4` | CTheZones::Load | CTheZones | READ | No |
| `0x67cc1c` | CTheZones::Load | CTheZones | READ | No |
