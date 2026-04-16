# Global `PTR_NavigationZoneArray_0094eab8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eab8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 90 d1 00 00 00 00 00`

**Decoded Value:** `00d19010`

### C-like Declaration

```c
// Global Variable: PTR_NavigationZoneArray_0094eab8
// Address:  0x94eab8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 90 d1 00 00 00 00 00
// Decoded value:   00d19010

pointer PTR_NavigationZoneArray_0094eab8 = 00d19010;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d39dc` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x613078` | CTheZones::GetZoneInfo | CTheZones | READ | No |
| `0x613098` | CTheZones::SetZoneRadarColours | CTheZones | READ | No |
| `0x612b68` | CTheZones::AssignZoneInfoForThisZone | CTheZones | READ | No |
| `0x612d20` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | READ | No |
| `0x612de4` | CTheZones::DoesPointLieWithinZoneWithGivenName | CTheZones | READ | No |
| `0x612f04` | CTheZones::FindZoneByLabelAndReturnIndex | CTheZones | READ | No |
| `0x612eac` | CTheZones::GetNavigationZone | CTheZones | READ | No |
| `0x612f50` | CTheZones::FindSmallestZoneForPosition | CTheZones | READ | No |
| `0x612078` | CTheZones::Init | CTheZones | READ | No |
| `0x612998` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x50295c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4d1fa0` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x4fb798` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb740` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb6cc` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x629278` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x681408` | CGangWars::Load | CGangWars | READ | No |
| `0x681070` | CGangWars::Save | CGangWars | READ | No |
| `0x4d0248` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4d07dc` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4d081c` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4cfc58` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x5093a8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x6770b4` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676f14` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x67ca04` | CTheZones::Save | CTheZones | READ | No |
| `0x67cbc8` | CTheZones::Load | CTheZones | READ | No |
| `0x5053c0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
| `0x4fc430` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc3c8` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd19010` | — | — | — | DATA | No |
