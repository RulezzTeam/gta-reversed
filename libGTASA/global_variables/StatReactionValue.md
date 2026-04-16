# Global `StatReactionValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd5d20` |
| **Type** | `float[59]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 236 bytes |

## Comments

**EOL Comment:** Stats.h:721

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StatReactionValue
// Address:  0xcd5d20
// Type:     float[59]
// Size:     236 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:721


float[59] StatReactionValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d2d8` | — | — | DATA | No |
| `0x5fab9c` | CStats::LoadActionReactionStats | CStats | DATA | No |
| `0x489a30` | CWidgetVitalStats::Draw | CWidgetVitalStats | DATA | No |
| `0x489a58` | CWidgetVitalStats::Draw | CWidgetVitalStats | DATA | No |
| `0x5ff6ac` | CStats::UpdateStatsWhenWeaponHit | CStats | DATA | No |
| `0x5ff6ec` | CStats::UpdateStatsWhenWeaponHit | CStats | DATA | No |
| `0x5fed68` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
| `0x5fedc8` | CStats::UpdateStatsWhenCycling | CStats | READ | No |
