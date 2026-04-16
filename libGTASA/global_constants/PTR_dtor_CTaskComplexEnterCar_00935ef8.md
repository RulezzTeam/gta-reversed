# Global `PTR_~CTaskComplexEnterCar_00935ef8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935ef8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `60 d8 6f 00 00 00 00 00`

**Decoded Value:** `006fd860`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexEnterCar_00935ef8
// Address:  0x935ef8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 60 d8 6f 00 00 00 00 00
// Decoded value:   006fd860

pointer PTR_~CTaskComplexEnterCar_00935ef8 = 006fd860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x709f30` | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | DATA | No |
| `0x7013d4` | CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerTimed | DATA | No |
| `0x70092c` | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | DATA | No |
| `0x706ccc` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706f48` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706a88` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd860` | CTaskComplexEnterCar::~CTaskComplexEnterCar | — | — | DATA | No |
