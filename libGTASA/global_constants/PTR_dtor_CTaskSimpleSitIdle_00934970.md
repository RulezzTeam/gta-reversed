# Global `PTR_~CTaskSimpleSitIdle_00934970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934970` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `1c 1a 6f 00 00 00 00 00`

**Decoded Value:** `006f1a1c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleSitIdle_00934970
// Address:  0x934970
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 1c 1a 6f 00 00 00 00 00
// Decoded value:   006f1a1c

pointer PTR_~CTaskSimpleSitIdle_00934970 = 006f1a1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb394` | CTaskSimpleSitIdle::Clone | CTaskSimpleSitIdle | DATA | No |
| `0x6f23fc` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | DATA | No |
| `0x6f255c` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | DATA | No |
| `0x6f1a04` | CTaskSimpleSitIdle::CTaskSimpleSitIdle | CTaskSimpleSitIdle | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f1a1c` | CTaskSimpleSitIdle::~CTaskSimpleSitIdle | — | — | DATA | No |
