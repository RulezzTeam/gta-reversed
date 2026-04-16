# Global `PTR_~CTaskSimpleStandUp_009349d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9349d8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `18 20 6f 00 00 00 00 00`

**Decoded Value:** `006f2018`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleStandUp_009349d8
// Address:  0x9349d8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 18 20 6f 00 00 00 00 00
// Decoded value:   006f2018

pointer PTR_~CTaskSimpleStandUp_009349d8 = 006f2018;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb4e0` | CTaskSimpleStandUp::Clone | CTaskSimpleStandUp | DATA | No |
| `0x6f2080` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | DATA | No |
| `0x6f2038` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | DATA | No |
| `0x6f2520` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | DATA | No |
| `0x6f2008` | CTaskSimpleStandUp::CTaskSimpleStandUp | CTaskSimpleStandUp | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f2018` | CTaskSimpleStandUp::~CTaskSimpleStandUp | — | — | DATA | No |
