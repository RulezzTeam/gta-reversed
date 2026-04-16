# Global `PTR_vtable_00951f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 47 93 00 00 00 00 00`

**Decoded Value:** `00934748`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951f90
// Address:  0x951f90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 47 93 00 00 00 00 00
// Decoded value:   00934748

pointer PTR_vtable_00951f90 = 00934748;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6fac68` | CTaskSimpleDrownInCar::Clone | CTaskSimpleDrownInCar | READ | No |
| `0x6f0938` | CTaskSimpleDrownInCar::CTaskSimpleDrownInCar | CTaskSimpleDrownInCar | READ | No |
| `0x6f0c84` | CTaskComplexDie::CreateNextSubTask | CTaskComplexDie | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934748` | — | — | — | DATA | No |
