# Global `PTR_vtable_0094dfe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dfe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 5d 93 00 00 00 00 00`

**Decoded Value:** `00935de8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094dfe8
// Address:  0x94dfe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 5d 93 00 00 00 00 00
// Decoded value:   00935de8

pointer PTR_vtable_0094dfe8 = 00935de8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70a0f8` | CTaskComplexOpenDriverDoor::Clone | CTaskComplexOpenDriverDoor | READ | No |
| `0x70a2d0` | CTaskComplexOpenPassengerDoor::Clone | CTaskComplexOpenPassengerDoor | READ | No |
| `0x70288c` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | READ | No |
| `0x709ce4` | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | READ | No |
| `0x709ec0` | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | READ | No |
| `0x701368` | CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerTimed | READ | No |
| `0x7008c0` | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | READ | No |
| `0x700980` | CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | READ | No |
| `0x700a48` | CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | READ | No |
| `0x700fa4` | CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask | CTaskComplexEnterCarAsDriverTimed | READ | No |
| `0x7007fc` | CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | READ | No |
| `0x707eac` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | READ | No |
| `0x706b94` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | READ | No |
| `0x706af4` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | READ | No |
| `0x706d70` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | READ | No |
| `0x706890` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | READ | No |
| `0x6fd874` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | READ | No |
| `0x6fd7d4` | CTaskComplexEnterCar::CTaskComplexEnterCar | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935de8` | — | — | — | DATA | No |
