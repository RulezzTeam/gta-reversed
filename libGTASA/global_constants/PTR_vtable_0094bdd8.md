# Global `PTR_vtable_0094bdd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bdd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 b6 93 00 00 00 00 00`

**Decoded Value:** `0093b648`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094bdd8
// Address:  0x94bdd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 b6 93 00 00 00 00 00
// Decoded value:   0093b648

pointer PTR_vtable_0094bdd8 = 0093b648;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x692d68` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x689bb0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | READ | No |
| `0x73db04` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b648` | — | — | — | DATA | No |
