# Global `PTR_ZoneInfoArray_0094e3c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e3c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc bf d1 00 00 00 00 00`

**Decoded Value:** `00d1bffc`

### C-like Declaration

```c
// Global Variable: PTR_ZoneInfoArray_0094e3c8
// Address:  0x94e3c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc bf d1 00 00 00 00 00
// Decoded value:   00d1bffc

pointer PTR_ZoneInfoArray_0094e3c8 = 00d1bffc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 28 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d39e0` | CGangWars::AddKillToProvocation | CGangWars | READ | No |
| `0x613060` | CTheZones::GetZoneInfo | CTheZones | READ | No |
| `0x613084` | CTheZones::GetZoneInfo | CTheZones | READ | No |
| `0x613118` | CTheZones::FillZonesWithGangColours | CTheZones | READ | No |
| `0x6130ac` | CTheZones::SetZoneRadarColours | CTheZones | READ | No |
| `0x61209c` | CTheZones::Init | CTheZones | READ | No |
| `0x6121f0` | CTheZones::InitZonesPopulationSettings | CTheZones | READ | No |
| `0x6ca368` | CPopCycle::UpdateDealerStrengths | CPopCycle | READ | No |
| `0x502984` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x4d1fa8` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x4fb7ac` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb768` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb6f4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x629290` | CRadar::DrawRadarGangOverlay | CRadar | READ | No |
| `0x6813e4` | CGangWars::Load | CGangWars | READ | No |
| `0x68101c` | CGangWars::Save | CGangWars | READ | No |
| `0x4d0208` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4d024c` | CGangWars::CanPlayerStartAGangWarHere | CGangWars | READ | No |
| `0x4d07b8` | CGangWars::PickZoneToAttack | CGangWars | READ | No |
| `0x4cfc0c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfc5c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x5093d0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x677090` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x676ec0` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x67ca58` | CTheZones::Save | CTheZones | READ | No |
| `0x67cc00` | CTheZones::Load | CTheZones | READ | No |
| `0x4fc454` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fc3f0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1bffc` | — | — | — | DATA | No |
