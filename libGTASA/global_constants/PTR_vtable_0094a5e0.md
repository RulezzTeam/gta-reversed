# Global `PTR_vtable_0094a5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a5e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 5e 93 00 00 00 00 00`

**Decoded Value:** `00935e68`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a5e0
// Address:  0x94a5e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 5e 93 00 00 00 00 00
// Decoded value:   00935e68

pointer PTR_vtable_0094a5e0 = 00935e68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7028ec` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | READ | No |
| `0x709d44` | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | READ | No |
| `0x701004` | CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask | CTaskComplexEnterCarAsDriverTimed | READ | No |
| `0x70085c` | CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | READ | No |
| `0x707f08` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | READ | No |
| `0x706bf4` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | READ | No |
| `0x706dd4` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | READ | No |
| `0x7068f4` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935e68` | — | — | — | DATA | No |
