# Global `PTR_~CTaskSimpleFacial_0093b030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b030` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `00 df 75 00 00 00 00 00`

**Decoded Value:** `0075df00`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleFacial_0093b030
// Address:  0x93b030
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 00 df 75 00 00 00 00 00
// Decoded value:   0075df00

pointer PTR_~CTaskSimpleFacial_0093b030 = 0075df00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x761930` | CTaskSimpleFacial::Clone | CTaskSimpleFacial | DATA | No |
| `0x75e2ec` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | DATA | No |
| `0x75e2b8` | CTaskComplexFacial::CreateNextSubTask | CTaskComplexFacial | DATA | No |
| `0x75e434` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | DATA | No |
| `0x75e54c` | CTaskComplexFacial::ControlSubTask | CTaskComplexFacial | DATA | No |
| `0x75deec` | CTaskSimpleFacial::CTaskSimpleFacial | CTaskSimpleFacial | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x75df00` | CTaskSimpleFacial::~CTaskSimpleFacial | — | — | DATA | No |
