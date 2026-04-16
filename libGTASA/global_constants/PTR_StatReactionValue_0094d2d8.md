# Global `PTR_StatReactionValue_0094d2d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d2d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 5d cd 00 00 00 00 00`

**Decoded Value:** `00cd5d20`

### C-like Declaration

```c
// Global Variable: PTR_StatReactionValue_0094d2d8
// Address:  0x94d2d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 5d cd 00 00 00 00 00
// Decoded value:   00cd5d20

pointer PTR_StatReactionValue_0094d2d8 = 00cd5d20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fb35c` | CStats::UpdateStatsAddToHealth | CStats | READ | No |
| `0x5fab70` | CStats::LoadActionReactionStats | CStats | READ | No |
| `0x5fb094` | CStats::IncrementStat | CStats | READ | No |
| `0x489a18` | CWidgetVitalStats::Draw | CWidgetVitalStats | READ | No |
| `0x489a4c` | CWidgetVitalStats::Draw | CWidgetVitalStats | READ | No |
| `0x5ff218` | CStats::UpdateStatsWhenDriving | CStats | READ | No |
| `0x5ff390` | CStats::UpdateStatsWhenFlying | CStats | READ | No |
| `0x5ff4e0` | CStats::UpdateStatsWhenOnMotorBike | CStats | READ | No |
| `0x5ff69c` | CStats::UpdateStatsWhenWeaponHit | CStats | READ | No |
| `0x5ff770` | CStats::UpdateStatsOnRespawn | CStats | READ | No |
| `0x5ff740` | CStats::UpdateStatsWhenFighting | CStats | READ | No |
| `0x5fea9c` | CStats::UpdateStatsWhenSprinting | CStats | READ | No |
| `0x5febd0` | CStats::UpdateStatsWhenRunning | CStats | READ | No |
| `0x5fed20` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5fee44` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5fefbc` | CStats::UpdateStatsWhenSwimming | CStats | READ | No |
| `0x5fe7f8` | CStats::UpdateFatAndMuscleStats | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd5d20` | — | — | — | DATA | No |
