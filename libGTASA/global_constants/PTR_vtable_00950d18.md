# Global `PTR_vtable_00950d18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 66 93 00 00 00 00 00`

**Decoded Value:** `00936610`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950d18
// Address:  0x950d18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 66 93 00 00 00 00 00
// Decoded value:   00936610

pointer PTR_vtable_00950d18 = 00936610;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70ba2c` | CTaskSimpleCarDrive::Clone | CTaskSimpleCarDrive | READ | No |
| `0x703070` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | READ | No |
| `0x7020a0` | CTaskComplexLeaveCarAsPassengerWait::CreateSubTask | CTaskComplexLeaveCarAsPassengerWait | READ | No |
| `0x7017d8` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x708518` | CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction | CTaskSimpleCarSetTempAction | READ | No |
| `0x708760` | CTaskSimpleCarDrive::~CTaskSimpleCarDrive | CTaskSimpleCarDrive | READ | No |
| `0x706c24` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | READ | No |
| `0x706e98` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | READ | No |
| `0x70703c` | CTaskComplexCarDrive::ControlSubTask | CTaskComplexCarDrive | READ | No |
| `0x6fe5d8` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x70695c` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | READ | No |
| `0x6fe288` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |
| `0x704a20` | CTaskSimpleCarDrive::CTaskSimpleCarDrive | CTaskSimpleCarDrive | READ | No |
| `0x70ca94` | CTaskSimpleCarSetTempAction::Clone | CTaskSimpleCarSetTempAction | READ | No |
| `0x7046f8` | CTaskComplexScreamInCarThenLeave::CreateSubTask | CTaskComplexScreamInCarThenLeave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x936610` | — | — | — | DATA | No |
