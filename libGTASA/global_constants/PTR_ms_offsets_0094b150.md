# Global `PTR_ms_offsets_0094b150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b150` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 f5 d9 00 00 00 00 00`

**Decoded Value:** `00d9f594`

### C-like Declaration

```c
// Global Variable: PTR_ms_offsets_0094b150
// Address:  0x94b150
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 f5 d9 00 00 00 00 00
// Decoded value:   00d9f594

pointer PTR_ms_offsets_0094b150 = 00d9f594;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6abc9c` | CPedGroupDefaultTaskAllocatorFollowAnyMeans::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowAnyMeans | READ | No |
| `0x6abdb8` | CPedGroupDefaultTaskAllocatorFollowLimited::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorFollowLimited | READ | No |
| `0x762a78` | CTaskComplexFollowLeaderInFormation::CTaskComplexFollowLeaderInFormation | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x6b2fa4` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | READ | No |
| `0x72a410` | CTaskComplexGangFollower::CalculateOffsetPosition | CTaskComplexGangFollower | READ | No |
| `0x72a490` | CTaskComplexGangFollower::CalculateOffsetPosition | CTaskComplexGangFollower | READ | No |
| `0x6b1e0c` | CPedGroup::Teleport | CPedGroup | READ | No |
| `0x33793c` | _GLOBAL__sub_I_TaskSeekEntity.cpp | — | READ | No |
| `0x6ce828` | CPopulation::PlaceCouple | CPopulation | READ | No |
| `0x4cc974` | CEntryExit::WarpGangWithPlayer | CEntryExit | READ | No |
| `0x6ac540` | CPedGroupDefaultTaskAllocatorRandom::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorRandom | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f594` | — | — | — | DATA | No |
