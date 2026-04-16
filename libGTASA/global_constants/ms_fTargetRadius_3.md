# Global `ms_fTargetRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a1c` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:387

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_fTargetRadius
// Address:  0x860a1c
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:387

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_fTargetRadius = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d750` | — | — | DATA | No |
| `0x7234bc` | CTaskComplexMedicTreatInjuredPed::ControlSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x6eb4dc` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | READ | No |
| `0x723028` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x500c1c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x71f214` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x520844` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x6e649c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x6e6764` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | READ | No |
| `0x7253f4` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | READ | No |
| `0x765598` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x7155b8` | CTaskComplexGoToBoatSteeringWheel::CreateSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x7156cc` | CTaskComplexGoToBoatSteeringWheel::CreateFirstSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x7158b4` | CTaskComplexGoToBoatSteeringWheel::ControlSubTask | CTaskComplexGoToBoatSteeringWheel | READ | No |
| `0x765890` | CTaskComplexInvestigateDeadPed::ControlSubTask | CTaskComplexInvestigateDeadPed | READ | No |
| `0x52d428` | CSetPiece::Update | CSetPiece | READ | No |
| `0x52d2b4` | CSetPiece::Update | CSetPiece | READ | No |
| `0x6ac27c` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | READ | No |
| `0x4fd5ac` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
