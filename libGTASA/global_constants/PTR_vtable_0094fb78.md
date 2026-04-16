# Global `PTR_vtable_0094fb78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 7f 93 00 00 00 00 00`

**Decoded Value:** `00937fb0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094fb78
// Address:  0x94fb78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 7f 93 00 00 00 00 00
// Decoded value:   00937fb0

pointer PTR_vtable_0094fb78 = 00937fb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x722340` | CTaskComplexTreatAccident::CreateNextSubTask | CTaskComplexTreatAccident | READ | No |
| `0x7224e0` | CTaskComplexTreatAccident::CreateSubTask | CTaskComplexTreatAccident | READ | No |
| `0x721ef8` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | READ | No |
| `0x721eb8` | CTaskSimpleGiveCPR::CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | READ | No |
| `0x721f40` | CTaskSimpleGiveCPR::~CTaskSimpleGiveCPR | CTaskSimpleGiveCPR | READ | No |
| `0x724814` | CTaskSimpleGiveCPR::Clone | CTaskSimpleGiveCPR | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x937fb0` | — | — | — | DATA | No |
