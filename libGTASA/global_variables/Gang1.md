# Global `Gang1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82520` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:38

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Gang1
// Address:  0xa82520
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:38


sdword Gang1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 45 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f718` | — | — | DATA | No |
| `0x4d3db4` | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | READ | No |
| `0x4d30b8` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d32f4` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d36f0` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d33d8` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d3598` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d21e4` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2274` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d23f0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2698` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2ba4` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d2c84` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d28ac` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d1e30` | CGangWars::EndGangWar | CGangWars | READ | No |
| `0x681310` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681120` | CGangWars::Save | CGangWars | READ | No |
| `0x4d1aac` | CGangWars::Update | CGangWars | READ | No |
| `0x4d19bc` | CGangWars::Update | CGangWars | READ | No |
| `0x4d0634` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4d0694` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4d08dc` | CGangWars::PickZoneToAttack | CGangWars | WRITE | No |
| `0x4cfca4` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfcac` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfce0` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfce8` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfd3c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfd44` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfda4` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfdd0` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfdf8` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfe24` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfe4c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfe78` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfea0` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cfecc` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfef4` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cff20` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cff48` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4cff74` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cff94` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x4d017c` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x6770f4` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676f60` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
