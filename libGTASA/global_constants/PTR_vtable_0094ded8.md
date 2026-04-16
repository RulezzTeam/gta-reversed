# Global `PTR_vtable_0094ded8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ded8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 48 93 00 00 00 00 00`

**Decoded Value:** `009348f8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094ded8
// Address:  0x94ded8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 48 93 00 00 00 00 00
// Decoded value:   009348f8

pointer PTR_vtable_0094ded8 = 009348f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb264` | CTaskSimpleSitDown::Clone | CTaskSimpleSitDown | READ | No |
| `0x6f2440` | CTaskComplexSitDownThenIdleThenStandUp::CreateNextSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6f24f0` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6f1818` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | READ | No |
| `0x6f1794` | CTaskSimpleSitDown::CTaskSimpleSitDown | CTaskSimpleSitDown | READ | No |
| `0x6f17d0` | CTaskSimpleSitDown::~CTaskSimpleSitDown | CTaskSimpleSitDown | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9348f8` | — | — | — | DATA | No |
