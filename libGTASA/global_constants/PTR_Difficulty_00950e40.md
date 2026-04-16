# Global `PTR_Difficulty_00950e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 25 a8 00 00 00 00 00`

**Decoded Value:** `00a82528`

### C-like Declaration

```c
// Global Variable: PTR_Difficulty_00950e40
// Address:  0x950e40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 25 a8 00 00 00 00 00
// Decoded value:   00a82528

pointer PTR_Difficulty_00950e40 = 00a82528;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d324c` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d34ac` | CGangWars::CreateDefendingGroup | CGangWars | READ | No |
| `0x4d27b0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d295c` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d29b0` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x6813b0` | CGangWars::Load | CGangWars | READ | No |
| `0x681108` | CGangWars::Save | CGangWars | READ | No |
| `0x4d05a4` | CGangWars::StartDefensiveGangWar | CGangWars | READ | No |
| `0x4cfbf0` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |
| `0x6771a8` | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | READ | No |
| `0x677010` | FUN_0067700c | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82528` | — | — | — | DATA | No |
