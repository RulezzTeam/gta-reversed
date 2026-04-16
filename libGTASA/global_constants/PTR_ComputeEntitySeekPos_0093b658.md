# Global `PTR_ComputeEntitySeekPos_0093b658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b658` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `2c 29 76 00 00 00 00 00`

**Decoded Value:** `0076292c`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_0093b658
// Address:  0x93b658
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 2c 29 76 00 00 00 00 00
// Decoded value:   0076292c

pointer PTR_ComputeEntitySeekPos_0093b658 = 0076292c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x692d94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | DATA | No |
| `0x689bd8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | DATA | No |
| `0x73db30` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76292c` | CEntitySeekPosCalculatorFixedPos::ComputeEntitySeekPos | — | — | DATA | No |
