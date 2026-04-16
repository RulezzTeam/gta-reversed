# Global `PTR_vtable_0094f310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f310` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 66 93 00 00 00 00 00`

**Decoded Value:** `00936678`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f310
// Address:  0x94f310
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 66 93 00 00 00 00 00
// Decoded value:   00936678

pointer PTR_vtable_0094f310 = 00936678;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70bbcc` | CTaskComplexCarDrive::Clone | CTaskComplexCarDrive | READ | No |
| `0x70bdfc` | CTaskComplexCarDriveWander::Clone | CTaskComplexCarDriveWander | READ | No |
| `0x70bfdc` | CTaskComplexCarDriveMission::Clone | CTaskComplexCarDriveMission | READ | No |
| `0x702714` | CTaskComplexStealCar::CreateNextSubTask | CTaskComplexStealCar | READ | No |
| `0x70290c` | CTaskComplexStealCar::CreateSubTask | CTaskComplexStealCar | READ | No |
| `0x70880c` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | READ | No |
| `0x707c10` | CTaskComplexDrivePointRoute::CreateNextSubTask | CTaskComplexDrivePointRoute | READ | No |
| `0x707cd8` | CTaskComplexDrivePointRoute::CreateFirstSubTask | CTaskComplexDrivePointRoute | READ | No |
| `0x707114` | CTaskComplexCarDriveWander::CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | READ | No |
| `0x707180` | CTaskComplexCarDriveWander::~CTaskComplexCarDriveWander | CTaskComplexCarDriveWander | READ | No |
| `0x7072f4` | CTaskComplexCarDriveMission::CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | READ | No |
| `0x7073b4` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | CTaskComplexCarDriveMission | READ | No |
| `0x707538` | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | READ | No |
| `0x7075c0` | CTaskComplexDriveToPoint::~CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | READ | No |
| `0x7065fc` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | READ | No |
| `0x706670` | CTaskComplexCarDrive::CTaskComplexCarDrive | CTaskComplexCarDrive | READ | No |
| `0x7066cc` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | READ | No |
| `0x70673c` | CTaskComplexCarDrive::~CTaskComplexCarDrive | CTaskComplexCarDrive | READ | No |
| `0x7057cc` | FUN_00705028 | — | READ | No |
| `0x70c278` | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x936678` | — | — | — | DATA | No |
