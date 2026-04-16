# Global `PTR_TotalNumberOfNavigationZones_0094aa68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 bf d1 00 00 00 00 00`

**Decoded Value:** `00d1bf90`

### C-like Declaration

```c
// Global Variable: PTR_TotalNumberOfNavigationZones_0094aa68
// Address:  0x94aa68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 bf d1 00 00 00 00 00
// Decoded value:   00d1bf90

pointer PTR_TotalNumberOfNavigationZones_0094aa68 = 00d1bf90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x612b54` | CTheZones::AssignZoneInfoForThisZone | CTheZones | READ | No |
| `0x612d10` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | READ | No |
| `0x612dd4` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | READ | No |
| `0x612ef0` | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | READ | No |
| `0x612f44` | CTheZones::FindSmallestZoneForPosition | CTheZones | READ | No |
| `0x6120dc` | CTheZones::Init | CTheZones | READ | No |
| `0x612988` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x612b08` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x4d1f90` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x629268` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x62928c` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x681060` | CGangWars::Save | CGangWars | READ | No |
| `0x4d0798` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x676f04` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x67c980` | CTheZones::Save | CTheZones | READ | No |
| `0x67cb84` | CTheZones::Load | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1bf90` | — | — | — | DATA | No |
