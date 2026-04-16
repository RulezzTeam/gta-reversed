# Global `PTR_~CTaskSimpleCarDrive_00936620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936620` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 87 70 00 00 00 00 00`

**Decoded Value:** `00708750`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleCarDrive_00936620
// Address:  0x936620
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 87 70 00 00 00 00 00
// Decoded value:   00708750

pointer PTR_~CTaskSimpleCarDrive_00936620 = 00708750;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70ba38` | CTaskSimpleCarDrive::Clone | CTaskSimpleCarDrive | DATA | No |
| `0x70307c` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | DATA | No |
| `0x7020ac` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | DATA | No |
| `0x7017e4` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | DATA | No |
| `0x708524` | CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | DATA | No |
| `0x708770` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | DATA | No |
| `0x706c30` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706ea4` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | DATA | No |
| `0x707048` | CTaskComplexCarDrive::ControlSubTask | CTaskComplexCarDrive | DATA | No |
| `0x6fe5e4` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | DATA | No |
| `0x706968` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | DATA | No |
| `0x6fe294` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | DATA | No |
| `0x704a30` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | DATA | No |
| `0x70caa0` | CTaskSimpleCarSetTempAction::Clone | CTaskSimpleCarSetTempAction | DATA | No |
| `0x704704` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x708750` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | — | — | DATA | No |
