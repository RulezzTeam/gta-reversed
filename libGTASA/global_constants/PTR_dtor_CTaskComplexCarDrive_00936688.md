# Global `PTR_~CTaskComplexCarDrive_00936688`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936688` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `bc 66 70 00 00 00 00 00`

**Decoded Value:** `007066bc`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexCarDrive_00936688
// Address:  0x936688
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): bc 66 70 00 00 00 00 00
// Decoded value:   007066bc

pointer PTR_~CTaskComplexCarDrive_00936688 = 007066bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70bbdc` | CTaskComplexCarDrive::Clone | CTaskComplexCarDrive | DATA | No |
| `0x70be10` | CTaskComplexCarDriveWander::Clone | CTaskComplexCarDriveWander | DATA | No |
| `0x70bff0` | CTaskComplexCarDriveMission::Clone | CTaskComplexCarDriveMission | DATA | No |
| `0x702730` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | DATA | No |
| `0x702928` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | DATA | No |
| `0x708818` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | DATA | No |
| `0x707c20` | CTaskComplexDrivePointRoute::CreateNextSubTask | CTaskComplexDrivePointRoute | DATA | No |
| `0x707ce8` | CTaskComplexDrivePointRoute::CreateFirstSubTask | CTaskComplexDrivePointRoute | DATA | No |
| `0x707128` | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | DATA | No |
| `0x707190` | CTaskComplexCarDriveWander::~CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | DATA | No |
| `0x707308` | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | DATA | No |
| `0x7073c0` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | DATA | No |
| `0x707548` | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | DATA | No |
| `0x7075d0` | CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | DATA | No |
| `0x70660c` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | DATA | No |
| `0x706684` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | DATA | No |
| `0x7066dc` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | DATA | No |
| `0x70674c` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | DATA | No |
| `0x7057e0` | FUN_00705028 | — | DATA | No |
| `0x70c288` | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7066bc` | CTaskComplexCarDrive::~CTaskComplexCarDrive | — | — | DATA | No |
