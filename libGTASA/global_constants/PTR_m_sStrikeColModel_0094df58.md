# Global `PTR_m_sStrikeColModel_0094df58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 ca d9 00 00 00 00 00`

**Decoded Value:** `00d9caa8`

### C-like Declaration

```c
// Global Variable: PTR_m_sStrikeColModel_0094df58
// Address:  0x94df58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 ca d9 00 00 00 00 00
// Decoded value:   00d9caa8

pointer PTR_m_sStrikeColModel_0094df58 = 00d9caa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6db37c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | READ | No |
| `0x6db7a0` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | READ | No |
| `0x337524` | _GLOBAL__sub_I_TaskAttack.cpp | — | READ | No |
| `0x5d5cb8` | CGame::Shutdown | CGame | READ | No |
| `0x6dc8c4` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | READ | No |
| `0x72d0c0` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9caa8` | — | — | — | DATA | No |
