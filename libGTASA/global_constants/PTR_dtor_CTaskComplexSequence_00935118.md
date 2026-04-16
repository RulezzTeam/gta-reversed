# Global `PTR_~CTaskComplexSequence_00935118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935118` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `94 4d 6f 00 00 00 00 00`

**Decoded Value:** `006f4d94`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexSequence_00935118
// Address:  0x935118
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 94 4d 6f 00 00 00 00 00
// Decoded value:   006f4d94

pointer PTR_~CTaskComplexSequence_00935118 = 006f4d94;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x337594` | __cxx_global_array_dtor | — | DATA | No |
| `0x337604` | _GLOBAL__sub_I_TaskBasic.cpp | — | DATA | No |
| `0x6f4d80` | CTaskComplexSequence::CTaskComplexSequence | CTaskComplexSequence | DATA | No |
| `0x6f4db0` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | DATA | No |
| `0x6f4ec8` | CTaskComplexSequence::~CTaskComplexSequence | CTaskComplexSequence | DATA | No |
| `0x6fc400` | CTaskComplexSequence::Clone | CTaskComplexSequence | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4d94` | CTaskComplexSequence::~CTaskComplexSequence | — | — | DATA | No |
