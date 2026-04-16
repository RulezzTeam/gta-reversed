# Global `StatTypesFloat`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd585c` |
| **Type** | `float[82]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 328 bytes |

## Comments

**EOL Comment:** Stats.h:718

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StatTypesFloat
// Address:  0xcd585c
// Type:     float[82]
// Size:     328 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:718


float[82] StatTypesFloat;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 43 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1c0` | — | — | DATA | No |
| `0x5fbf74` | CStats::FindCriminalRatingNumber | CStats | READ | No |
| `0x5fc0b8` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fbfac` | CStats::GetPercentageProgress | CStats | READ | No |
| `0x5fcda8` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fc160` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fcdd4` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fd234` | CStats::ConstructStatLine | CStats | READ | No |
| `0x5fce7c` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fd0c0` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fcef8` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fd610` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fce60` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fce44` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fce28` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fce0c` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fcdf0` | CStats::ConstructStatLine | CStats | DATA | No |
| `0x5fb268` | CStats::DecrementStat | CStats | DATA | No |
| `0x5fb278` | CStats::DecrementStat | CStats | DATA | No |
| `0x5fb50c` | CStats::SetNewRecordStat | CStats | DATA | No |
| `0x5fb514` | CStats::SetNewRecordStat | CStats | DATA | No |
| `0x5fb5ac` | CStats::RegisterFastestTime | CStats | DATA | No |
| `0x5fb5f4` | CStats::RegisterFastestTime | CStats | DATA | No |
| `0x5fb5fc` | CStats::RegisterFastestTime | CStats | DATA | No |
| `0x5fb61c` | CStats::RegisterFastestTime | CStats | DATA | No |
| `0x5fb680` | CStats::RegisterBestPosition | CStats | DATA | No |
| `0x5fb6c8` | CStats::RegisterBestPosition | CStats | DATA | No |
| `0x5fb6d0` | CStats::RegisterBestPosition | CStats | DATA | No |
| `0x5fb6f0` | CStats::RegisterBestPosition | CStats | DATA | No |
| `0x5fa8e8` | CStats::CheckForStatsMessage | CStats | DATA | No |
| `0x5faa58` | CStats::SetStatValue | CStats | DATA | No |
| `0x5fae24` | CStats::ModifyStat | CStats | DATA | No |
| `0x5fae34` | CStats::ModifyStat | CStats | DATA | No |
| `0x5fadd0` | CStats::GetStatValue | CStats | DATA | No |
| `0x5faf14` | CStats::IncrementStat | CStats | DATA | No |
| `0x5faf1c` | CStats::IncrementStat | CStats | DATA | No |
| `0x5faf4c` | CStats::IncrementStat | CStats | DATA | No |
| `0x5fa70c` | CStats::Init | CStats | PARAM | No |
| `0x6808a0` | CStats::Load | CStats | PARAM | No |
| `0x680754` | CStats::Save | CStats | PARAM | No |
| `0x5ff660` | CStats::UpdateStatsWhenWeaponHit | CStats | DATA | No |
| `0x5fe040` | CStats::DisplayScriptStatUpdateMessage | CStats | DATA | No |
