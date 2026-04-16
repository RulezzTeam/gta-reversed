# Global `EmptyNodeAddress`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8b688` |
| **Type** | `CNodeAddress` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** pathfind.cpp:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: EmptyNodeAddress
// Address:  0xa8b688
// Type:     CNodeAddress
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pathfind.cpp:78


CNodeAddress EmptyNodeAddress;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94acb8` | — | — | DATA | No |
| `0x4b3b3c` | CCarCtrl::PickNextNodeToChaseCar | CCarCtrl | READ | No |
| `0x4dbb94` | CPathFind::ComputeRoute | CPathFind | READ | No |
| `0x3334b0` | _GLOBAL__sub_I_pathfind.cpp | — | WRITE | No |
| `0x73b818` | CTaskComplexGoToPointAnyMeans::CreateSubTask | CTaskComplexGoToPointAnyMeans | READ | No |
| `0x4b8ccc` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | READ | No |
| `0x73fa08` | CTaskComplexFollowNodeRoute::Clone | CTaskComplexFollowNodeRoute | READ | No |
| `0x73eaa0` | CTaskComplexFollowNodeRouteShooting::Clone | CTaskComplexFollowNodeRouteShooting | READ | No |
| `0x4dd940` | CPathFind::TestCoorsCloseness | CPathFind | READ | No |
| `0x4b5e48` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | READ | No |
| `0x7352c4` | CTaskComplexFollowNodeRoute::ComputePathNodes | CTaskComplexFollowNodeRoute | READ | No |
| `0x734e9c` | CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute | CTaskComplexFollowNodeRoute | READ | No |
| `0x4b4398` | CCarCtrl::PickNextNodeToFollowPath | CCarCtrl | READ | No |
| `0x73c56c` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | READ | No |
