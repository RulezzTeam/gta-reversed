# Global `PTR_vtable_0094abc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94abc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 49 93 00 00 00 00 00`

**Decoded Value:** `00934960`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094abc8
// Address:  0x94abc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 49 93 00 00 00 00 00
// Decoded value:   00934960

pointer PTR_vtable_0094abc8 = 00934960;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb380` | CTaskSimpleSitIdle::Clone | CTaskSimpleSitIdle | READ | No |
| `0x6f23e8` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6f2548` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6f19f0` | CTaskSimpleSitIdle::CTaskSimpleSitIdle | CTaskSimpleSitIdle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934960` | — | — | — | DATA | No |
