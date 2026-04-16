# Global `ms_fTargetRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a48` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:893

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: ms_fTargetRadius
// Address:  0x860a48
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:893

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float ms_fTargetRadius = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e698` | — | — | DATA | No |
| `0x6b3fd4` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | READ | No |
| `0x6abd60` | CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowAnyMeans | READ | No |
| `0x6abe84` | CPedGroupDefaultTaskAllocatorFollowLimited::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowLimited | READ | No |
| `0x6cc4fc` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x722970` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x722d68` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | READ | No |
| `0x729e90` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x752034` | CTaskComplexBeInCouple::CreateNextSubTask | CTaskComplexBeInCouple | READ | No |
| `0x5217dc` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
| `0x4d0398` | CGangWars::TellGangMembersTo | CGangWars | READ | No |
| `0x727ca0` | CTaskComplexWanderFlee::Clone | CTaskComplexWanderFlee | READ | No |
| `0x74f688` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | READ | No |
| `0x727754` | CTaskComplexFleeAnyMeans::CreateSubTask | CTaskComplexFleeAnyMeans | READ | No |
| `0x4eee50` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | READ | No |
| `0x6cee30` | CPopulation::AddPed | CPopulation | READ | No |
| `0x7263c0` | CTaskComplexSmartFleePoint::CreateSubTask | CTaskComplexSmartFleePoint | READ | No |
| `0x765c94` | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | READ | No |
| `0x52de8c` | CTaskComplexBeCop::Clone | CTaskComplexBeCop | READ | No |
| `0x75d1f4` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | READ | No |
| `0x725088` | CTaskComplexWanderMedic::Clone | CTaskComplexWanderMedic | READ | No |
| `0x7250e0` | CTaskComplexWanderFlee::CTaskComplexWanderFlee | CTaskComplexWanderFlee | READ | No |
| `0x52d48c` | CSetPiece::Update | CSetPiece | READ | No |
| `0x75cf68` | CTaskComplexCopInCar::CreateSubTask | CTaskComplexCopInCar | READ | No |
| `0x52d310` | CSetPiece::Update | CSetPiece | READ | No |
| `0x794540` | CHeli::SendDownSwat | CHeli | READ | No |
| `0x523450` | — | — | READ | No |
| `0x5233d4` | — | — | READ | No |
