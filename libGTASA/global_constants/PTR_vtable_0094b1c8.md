# Global `PTR_vtable_0094b1c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b1c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 90 93 00 00 00 00 00`

**Decoded Value:** `00939040`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b1c8
// Address:  0x94b1c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 90 93 00 00 00 00 00
// Decoded value:   00939040

pointer PTR_vtable_0094b1c8 = 00939040;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73415c` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x73b2d8` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | READ | No |
| `0x73b8a8` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | READ | No |
| `0x732ad4` | CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | READ | No |
| `0x733008` | CTaskComplexGoToPointAiming::CreateSubTask | CTaskComplexGoToPointAiming | READ | No |
| `0x73243c` | CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | READ | No |
| `0x73f0f4` | CTaskComplexGoToPointAndStandStillTimed::Clone | CTaskComplexGoToPointAndStandStillTimed | READ | No |
| `0x73efd0` | CTaskComplexGoToPointAndStandStill::Clone | CTaskComplexGoToPointAndStandStill | READ | No |
| `0x73e320` | CTaskComplexGoToPointUntilCollisionAndStandStill::Clone | CTaskComplexGoToPointUntilCollisionAndStandStill | READ | No |
| `0x73db8c` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | READ | No |
| `0x735cf8` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | READ | No |
| `0x73c6d8` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x939040` | — | — | — | DATA | No |
