# Global `ms_fSlowDownDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a20` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:388

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: ms_fSlowDownDistance
// Address:  0x860a20
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:388

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float ms_fSlowDownDistance = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e038` | — | — | DATA | No |
| `0x723478` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x6eb4e0` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | READ | No |
| `0x722bd8` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x722930` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x722e8c` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x722fe4` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x723094` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x701b94` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x701c64` | CTaskComplexEnterCarAsPassengerWait::ControlSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x7018f0` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x7019d8` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | READ | No |
| `0x500c20` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x71f218` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x520848` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x76690c` | CTaskComplexExtinguishFires::CreateFirstSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x766af8` | CTaskComplexExtinguishFires::ControlSubTask | CTaskComplexExtinguishFires | READ | No |
| `0x6e64a0` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6e6768` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x7253f8` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | READ | No |
| `0x76559c` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x7155bc` | CTaskComplexGoToBoatSteeringWheel::CreateSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x7156d0` | CTaskComplexGoToBoatSteeringWheel::CreateFirstSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x715878` | CTaskComplexGoToBoatSteeringWheel::ControlSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x765850` | CTaskComplexInvestigateDeadPed::ControlSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x52d440` | CSetPiece::Update | CSetPiece | READ | No |
| `0x52d2cc` | CSetPiece::Update | CSetPiece | READ | No |
| `0x6ac280` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | READ | No |
| `0x4fd5b0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x724720` | CTaskComplexExtinguishFireOnFoot::CreateFirstSubTask | CTaskComplexExtinguishFireOnFoot | READ | No |
