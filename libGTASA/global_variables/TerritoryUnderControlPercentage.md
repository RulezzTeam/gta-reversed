# Global `TerritoryUnderControlPercentage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa825a0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TerritoryUnderControlPercentage
// Address:  0xa825a0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:48


float TerritoryUnderControlPercentage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d290` | — | — | DATA | No |
| `0x5fd5dc` | CStats::ConstructStatLine | CStats | READ | No |
| `0x4d20a8` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | WRITE | No |
| `0x4d20f4` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | READ | No |
| `0x4d2114` | CGangWars::UpdateTerritoryUnderControlPercentage | CGangWars | WRITE | No |
| `0x6813a8` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681130` | CGangWars::Save | CGangWars | READ | No |
| `0x4d05a0` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4cfbdc` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4d0118` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x67719c` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x5fe3b0` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5059e4` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |
