# Global `PTR_vtable_0094de60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 49 93 00 00 00 00 00`

**Decoded Value:** `009349c8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094de60
// Address:  0x94de60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 49 93 00 00 00 00 00
// Decoded value:   009349c8

pointer PTR_vtable_0094de60 = 009349c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fb4cc` | CTaskSimpleStandUp::Clone | CTaskSimpleStandUp | READ | No |
| `0x6f2078` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | READ | No |
| `0x6f2030` | CTaskSimpleStandUp::~CTaskSimpleStandUp | CTaskSimpleStandUp | READ | No |
| `0x6f2510` | CTaskComplexSitDownThenIdleThenStandUp::CreateSubTask | CTaskComplexSitDownThenIdleThenStandUp | READ | No |
| `0x6f1ff4` | CTaskSimpleStandUp::CTaskSimpleStandUp | CTaskSimpleStandUp | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9349c8` | — | — | — | DATA | No |
