# Global `PTR_EmptyNodeAddress_0094acb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94acb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 b6 a8 00 00 00 00 00`

**Decoded Value:** `00a8b688`

### C-like Declaration

```c
// Global Variable: PTR_EmptyNodeAddress_0094acb8
// Address:  0x94acb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 b6 a8 00 00 00 00 00
// Decoded value:   00a8b688

pointer PTR_EmptyNodeAddress_0094acb8 = 00a8b688;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4b3b2c` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | READ | No |
| `0x4dbb84` | CPathFind::ComputeRoute | CPathFind | READ | No |
| `0x3334a0` | _GLOBAL__sub_I_pathfind.cpp | — | READ | No |
| `0x73b814` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | READ | No |
| `0x4b8cbc` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | READ | No |
| `0x73fa00` | CTaskComplexFollowNodeRoute::Clone | CTaskComplexFollowNodeRoute | READ | No |
| `0x73ea94` | CTaskComplexFollowNodeRouteShooting::Clone | CTaskComplexFollowNodeRouteShooting | READ | No |
| `0x4dd930` | CPathFind::TestCoorsCloseness | CPathFind | READ | No |
| `0x4b5e30` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | READ | No |
| `0x7352c0` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | READ | No |
| `0x734e98` | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | READ | No |
| `0x4b4388` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | READ | No |
| `0x73c568` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8b688` | — | — | — | DATA | No |
