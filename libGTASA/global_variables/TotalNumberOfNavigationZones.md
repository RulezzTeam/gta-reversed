# Global `TotalNumberOfNavigationZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1bf90` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** zones.h:150

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalNumberOfNavigationZones
// Address:  0xd1bf90
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:150


word TotalNumberOfNavigationZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aa68` | — | — | DATA | No |
| `0x612b64` | CTheZones::AssignZoneInfoForThisZone | CTheZones | READ | No |
| `0x612d14` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | READ | No |
| `0x612dd8` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | READ | No |
| `0x612ef4` | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | READ | No |
| `0x612f48` | CTheZones::FindSmallestZoneForPosition | CTheZones | READ | No |
| `0x6120ec` | CTheZones::Init | CTheZones | WRITE | No |
| `0x612994` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x6129a4` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x6129b8` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x612b10` | CTheZones::CreateZone | CTheZones | WRITE | No |
| `0x4d1f94` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x62926c` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x6293bc` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x681064` | CGangWars::Save | CGangWars | READ | No |
| `0x4d079c` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4d07a4` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4d0810` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4d0918` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4d092c` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x676f08` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x67c98c` | CTheZones::Save | CTheZones | READ | No |
| `0x67c9f8` | CTheZones::Save | CTheZones | READ | No |
| `0x67ca38` | CTheZones::Save | CTheZones | READ | No |
| `0x67cb8c` | CTheZones::Load | CTheZones | PARAM | No |
| `0x67cbbc` | CTheZones::Load | CTheZones | READ | No |
| `0x67cbe0` | CTheZones::Load | CTheZones | READ | No |
