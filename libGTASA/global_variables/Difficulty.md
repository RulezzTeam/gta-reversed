# Global `Difficulty`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82528` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gangwars.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Difficulty
// Address:  0xa82528
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gangwars.h:49


float Difficulty;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e40` | — | — | DATA | No |
| `0x4d325c` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d34bc` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d27b8` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d296c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d29c0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x6813b8` | CGangWars::Load | CGangWars | WRITE | No |
| `0x681144` | CGangWars::Save | CGangWars | READ | No |
| `0x681108` | CGangWars::Save | CGangWars | PARAM | No |
| `0x4d05b0` | CGangWars::StartDefensiveGangWar | CGangWars | WRITE | No |
| `0x4cfbf4` | CGangWars::StartOffensiveGangWar | CGangWars | WRITE | No |
| `0x6771ac` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | WRITE | No |
| `0x677018` | FUN_0067700c | — | READ | No |
