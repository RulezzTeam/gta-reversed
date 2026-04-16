# Global `PTR_~CTaskComplexGoToPointAndStandStill_00939050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x939050` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `0c e1 73 00 00 00 00 00`

**Decoded Value:** `0073e10c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexGoToPointAndStandStill_00939050
// Address:  0x939050
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 0c e1 73 00 00 00 00 00
// Decoded value:   0073e10c

pointer PTR_~CTaskComplexGoToPointAndStandStill_00939050 = 0073e10c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x734170` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | DATA | No |
| `0x73b2ec` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | DATA | No |
| `0x73b8bc` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | DATA | No |
| `0x732ae8` | CTaskComplexGoToPointAndStandStillTimed::CTaskComplexGoToPointAndStandStillTimed | CTaskComplexGoToPointAndStandStillTimed | DATA | No |
| `0x73301c` | CTaskComplexGoToPointAiming::CreateSubTask | CTaskComplexGoToPointAiming | DATA | No |
| `0x732450` | CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | DATA | No |
| `0x73f108` | CTaskComplexGoToPointAndStandStillTimed::Clone | CTaskComplexGoToPointAndStandStillTimed | DATA | No |
| `0x73efe4` | CTaskComplexGoToPointAndStandStill::Clone | CTaskComplexGoToPointAndStandStill | DATA | No |
| `0x73e334` | CTaskComplexGoToPointUntilCollisionAndStandStill::Clone | CTaskComplexGoToPointUntilCollisionAndStandStill | DATA | No |
| `0x73dba0` | CTaskComplexInvestigateDisturbance::CreateNextSubTask | CTaskComplexInvestigateDisturbance | DATA | No |
| `0x735d0c` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | DATA | No |
| `0x73c6ec` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73e10c` | CTaskComplexGoToPointAndStandStill::~CTaskComplexGoToPointAndStandStill | — | — | DATA | No |
