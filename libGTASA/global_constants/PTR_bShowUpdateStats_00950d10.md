# Global `PTR_bShowUpdateStats_00950d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 69 98 00 00 00 00 00`

**Decoded Value:** `00986990`

### C-like Declaration

```c
// Global Variable: PTR_bShowUpdateStats_00950d10
// Address:  0x950d10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 69 98 00 00 00 00 00
// Decoded value:   00986990

pointer PTR_bShowUpdateStats_00950d10 = 00986990;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fb3c0` | CStats::UpdateStatsAddToHealth | CStats | READ | No |
| `0x5fa87c` | CStats::CheckForStatsMessage | CStats | READ | No |
| `0x5fb0f8` | CStats::IncrementStat | CStats | READ | No |
| `0x4f0304` | FUN_004f0008 | — | READ | No |
| `0x5ff288` | CStats::UpdateStatsWhenDriving | CStats | READ | No |
| `0x5ff3f8` | CStats::UpdateStatsWhenFlying | CStats | READ | No |
| `0x5ff548` | CStats::UpdateStatsWhenOnMotorBike | CStats | READ | No |
| `0x5ff7e4` | CStats::UpdateStatsOnRespawn | CStats | READ | No |
| `0x5feb48` | CStats::UpdateStatsWhenSprinting | CStats | READ | No |
| `0x5fec7c` | CStats::UpdateStatsWhenRunning | CStats | READ | No |
| `0x5feddc` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5feeac` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5ff080` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5ff178` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5fe52c` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe58c` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe578` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe5dc` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe8ac` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fea18` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe98c` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fe958` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |
| `0x5fdff0` | CStats::DisplayScriptStatUpdateMessage | CStats | READ | No |
| `0x5060c0` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986990` | — | — | — | DATA | No |
