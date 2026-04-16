# Global `PTR_m_sStrikeColData_0094c480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c480` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 ca d9 00 00 00 00 00`

**Decoded Value:** `00d9cae0`

### C-like Declaration

```c
// Global Variable: PTR_m_sStrikeColData_0094c480
// Address:  0x94c480
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 ca d9 00 00 00 00 00
// Decoded value:   00d9cae0

pointer PTR_m_sStrikeColData_0094c480 = 00d9cae0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6db398` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | READ | No |
| `0x33754c` | _GLOBAL__sub_I_TaskAttack.cpp | — | READ | No |
| `0x5d5cb4` | CGame::Shutdown | CGame | READ | No |
| `0x6dc8d8` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | READ | No |
| `0x6dc8ec` | CTaskSimpleFight::FightSetUpCol | CTaskSimpleFight | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9cae0` | — | — | — | DATA | No |
