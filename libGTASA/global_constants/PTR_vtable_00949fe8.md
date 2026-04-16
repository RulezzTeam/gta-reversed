# Global `PTR_vtable_00949fe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 b0 93 00 00 00 00 00`

**Decoded Value:** `0093b020`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00949fe8
// Address:  0x949fe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 b0 93 00 00 00 00 00
// Decoded value:   0093b020

pointer PTR_vtable_00949fe8 = 0093b020;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76191c` | CTaskSimpleFacial::Clone | CTaskSimpleFacial | READ | No |
| `0x75e258` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | READ | No |
| `0x75e2a0` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | READ | No |
| `0x75e420` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | READ | No |
| `0x75e538` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | READ | No |
| `0x75ded8` | CTaskSimpleFacial::CTaskSimpleFacial | CTaskSimpleFacial | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b020` | — | — | — | DATA | No |
