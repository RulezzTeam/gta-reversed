# Global `PTR_~CTaskComplexEnterCar_00935df8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935df8` |
| **Type** | `undefined *` |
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
// Global Variable: PTR_~CTaskComplexEnterCar_00935df8
// Address:  0x935df8
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 60 d8 6f 00 00 00 00 00
// Decoded value:   006fd860

undefined * PTR_~CTaskComplexEnterCar_00935df8 = 006fd860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70a108` | CTaskComplexOpenDriverDoor::Clone | CTaskComplexOpenDriverDoor | DATA | No |
| `0x70a2e0` | CTaskComplexOpenPassengerDoor::Clone | CTaskComplexOpenPassengerDoor | DATA | No |
| `0x70289c` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | DATA | No |
| `0x709cf4` | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | DATA | No |
| `0x709ed0` | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | DATA | No |
| `0x701378` | CTaskComplexEnterCarAsPassengerTimed::CreateFirstSubTask | CTaskComplexEnterCarAsPassengerTimed | DATA | No |
| `0x7008d0` | CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger | CTaskComplexEnterCarAsPassenger | DATA | No |
| `0x700990` | CTaskComplexOpenDriverDoor::CTaskComplexOpenDriverDoor | CTaskComplexOpenDriverDoor | DATA | No |
| `0x700a58` | CTaskComplexOpenPassengerDoor::CTaskComplexOpenPassengerDoor | CTaskComplexOpenPassengerDoor | DATA | No |
| `0x700fb4` | CTaskComplexEnterCarAsDriverTimed::CreateFirstSubTask | CTaskComplexEnterCarAsDriverTimed | DATA | No |
| `0x70080c` | CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver | CTaskComplexEnterCarAsDriver | DATA | No |
| `0x707ec0` | CTaskComplexEnterAnyCarAsDriver::CreateFirstSubTask | CTaskComplexEnterAnyCarAsDriver | DATA | No |
| `0x706ba4` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706b04` | CTaskComplexCarDrive::CreateSubTask | CTaskComplexCarDrive | DATA | No |
| `0x706d7c` | CTaskComplexCarDrive::CreateFirstSubTask | CTaskComplexCarDrive | DATA | No |
| `0x70689c` | CTaskComplexCarDrive::CreateNextSubTask | CTaskComplexCarDrive | DATA | No |
| `0x6fd884` | CTaskComplexEnterCar::~CTaskComplexEnterCar | CTaskComplexEnterCar | DATA | No |
| `0x6fd7e8` | CTaskComplexEnterCar::CTaskComplexEnterCar | CTaskComplexEnterCar | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd860` | CTaskComplexEnterCar::~CTaskComplexEnterCar | — | — | DATA | No |
