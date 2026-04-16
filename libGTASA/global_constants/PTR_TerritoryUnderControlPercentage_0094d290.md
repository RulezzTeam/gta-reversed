# Global `PTR_TerritoryUnderControlPercentage_0094d290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d290` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 25 a8 00 00 00 00 00`

**Decoded Value:** `00a825a0`

### C-like Declaration

```c
// Global Variable: PTR_TerritoryUnderControlPercentage_0094d290
// Address:  0x94d290
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 25 a8 00 00 00 00 00
// Decoded value:   00a825a0

pointer PTR_TerritoryUnderControlPercentage_0094d290 = 00a825a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fd5cc` | CStats::ConstructStatLine | CStats | READ | No |
| `0x4d207c` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x4d2110` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x6813a0` | CGangWars::Load | CGangWars | READ | No |
| `0x681104` | CGangWars::Save | CGangWars | READ | No |
| `0x4d0590` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4cfbd0` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x677198` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x677000` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
| `0x5fe39c` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5059d8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa825a0` | — | — | — | DATA | No |
