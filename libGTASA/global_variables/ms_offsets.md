# Global `ms_offsets`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f594` |
| **Type** | `CFollowLeaderOffSets` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 132 bytes |

## Comments

**EOL Comment:** TaskSeekEntity.h:928

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_offsets
// Address:  0xd9f594
// Type:     CFollowLeaderOffSets
// Size:     132 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskSeekEntity.h:928


CFollowLeaderOffSets ms_offsets;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b150` | — | — | DATA | No |
| `0x6abcdc` | CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowAnyMeans | READ | No |
| `0x6abdfc` | CPedGroupDefaultTaskAllocatorFollowLimited::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowLimited | READ | No |
| `0x762a80` | CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x72a498` | CTaskComplexGangFollower::CalculateOffsetPosition | CTaskComplexGangFollower | DATA | No |
| `0x6b1e38` | CPedGroup::Teleport | CPedGroup | READ | No |
| `0x337950` | _GLOBAL__sub_I_TaskSeekEntity.cpp | — | WRITE | No |
| `0x4cc9b8` | CEntryExit::WarpGangWithPlayer | CEntryExit | READ | No |
| `0x6ac588` | CPedGroupDefaultTaskAllocatorRandom::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorRandom | READ | No |
