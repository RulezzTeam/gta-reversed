# Global `Gang2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82568` |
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
// Global Variable: Gang2
// Address:  0xa82568
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:38


sdword Gang2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c48` | — | — | DATA | No |
| `0x4d2280` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d24b0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d26a4` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x68131c` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681138` | CGangWars::Save | CGangWars | READ | No |
| `0x4cfcb0` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfcf0` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfd48` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfdb0` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfe04` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfe58` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfeac` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cff00` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cff54` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4d0184` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cff74` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cff20` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfecc` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfe78` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfe24` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfdd0` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfd70` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x4cfd10` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x677104` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x676f70` | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | READ | No |
