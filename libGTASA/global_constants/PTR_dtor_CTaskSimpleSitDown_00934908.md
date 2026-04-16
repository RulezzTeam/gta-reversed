# Global `PTR_~CTaskSimpleSitDown_00934908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934908` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b8 17 6f 00 00 00 00 00`

**Decoded Value:** `006f17b8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleSitDown_00934908
// Address:  0x934908
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b8 17 6f 00 00 00 00 00
// Decoded value:   006f17b8

pointer PTR_~CTaskSimpleSitDown_00934908 = 006f17b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb278` | CTaskSimpleSitDown::Clone | CTaskSimpleSitDown | DATA | No |
| `0x6f2454` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | DATA | No |
| `0x6f2520` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | DATA | No |
| `0x6f1820` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | DATA | No |
| `0x6f17a8` | CTaskSimpleSitDown::CTaskSimpleSitDown | CTaskSimpleSitDown | DATA | No |
| `0x6f17d8` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f17b8` | CTaskSimpleSitDown::~CTaskSimpleSitDown | — | — | DATA | No |
