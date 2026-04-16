# Global `bShowUpdateStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986990` |
| **Type** | `bool8` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Stats.h:744

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: bShowUpdateStats
// Address:  0x986990
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Stats.h:744

// Raw bytes (hex): 01
// Decoded value:   

uchar bShowUpdateStats = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d10` | — | — | DATA | No |
| `0x5fb3c4` | CStats::UpdateStatsAddToHealth | CStats | READ | No |
| `0x5fa884` | CStats::CheckForStatsMessage | CStats | READ | No |
| `0x5fb0fc` | CStats::IncrementStat | CStats | READ | No |
| `0x4f0314` | FUN_004f0008 | — | WRITE | No |
| `0x5ff28c` | CStats::UpdateStatsWhenDriving | CStats | READ | No |
| `0x5ff3fc` | CStats::UpdateStatsWhenFlying | CStats | READ | No |
| `0x5ff54c` | CStats::UpdateStatsWhenOnMotorBike | CStats | READ | No |
| `0x5ff7e8` | CStats::UpdateStatsOnRespawn | CStats | READ | No |
| `0x5feb4c` | CStats::UpdateStatsWhenSprinting | CStats | READ | No |
| `0x5fec80` | CStats::UpdateStatsWhenRunning | CStats | READ | No |
| `0x5fede0` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5feeb0` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5ff084` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5ff17c` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5fe530` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe594` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe57c` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe5e4` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe8b0` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fea1c` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe990` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe95c` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe000` | CStats::DisplayScriptStatUpdateMessage | CStats | READ | No |
| `0x5060cc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
