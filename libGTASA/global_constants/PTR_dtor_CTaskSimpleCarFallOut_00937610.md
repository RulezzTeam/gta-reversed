# Global `PTR_~CTaskSimpleCarFallOut_00937610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x937610` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `18 4e 71 00 00 00 00 00`

**Decoded Value:** `00714e18`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleCarFallOut_00937610
// Address:  0x937610
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 18 4e 71 00 00 00 00 00
// Decoded value:   00714e18

pointer PTR_~CTaskSimpleCarFallOut_00937610 = 00714e18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x713f9c` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | DATA | No |
| `0x7171b8` | CTaskSimpleCarFallOut::Clone | CTaskSimpleCarFallOut | DATA | No |
| `0x714de0` | CTaskSimpleCarFallOut::CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | DATA | No |
| `0x714e78` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | DATA | No |
| `0x714e38` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | DATA | No |
| `0x7141ec` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x714e18` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | — | — | DATA | No |
