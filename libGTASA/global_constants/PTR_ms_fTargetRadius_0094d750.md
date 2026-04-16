# Global `PTR_ms_fTargetRadius_0094d750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d750` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 0a 86 00 00 00 00 00`

**Decoded Value:** `00860a1c`

### C-like Declaration

```c
// Global Variable: PTR_ms_fTargetRadius_0094d750
// Address:  0x94d750
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 0a 86 00 00 00 00 00
// Decoded value:   00860a1c

pointer PTR_ms_fTargetRadius_0094d750 = 00860a1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7234b4` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x6eb4cc` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | READ | No |
| `0x723020` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x500c0c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x71f204` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x52082c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x6e648c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6e6754` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x7253e4` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | READ | No |
| `0x765588` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x7155a8` | CTaskComplexGoToBoatSteeringWheel::CreateSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x7156bc` | CTaskComplexGoToBoatSteeringWheel::CreateFirstSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x7158b0` | CTaskComplexGoToBoatSteeringWheel::ControlSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x765888` | CTaskComplexInvestigateDeadPed::ControlSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x52d418` | CSetPiece::Update | CSetPiece | READ | No |
| `0x52d2a4` | CSetPiece::Update | CSetPiece | READ | No |
| `0x6ac26c` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | READ | No |
| `0x4fd59c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x860a1c` | — | — | — | DATA | No |
