# Global `PTR_~CTaskSimpleAnim_0092c1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c1f0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c 8e 6d 00 00 00 00 00`

**Decoded Value:** `006d8e6c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleAnim_0092c1f0
// Address:  0x92c1f0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c 8e 6d 00 00 00 00 00
// Decoded value:   006d8e6c

undefined * PTR_~CTaskSimpleAnim_0092c1f0 = 006d8e6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76ab94` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | DATA | No |
| `0x76a65c` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | DATA | No |
| `0x769e00` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | DATA | No |
| `0x768f20` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | DATA | No |
| `0x769094` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | DATA | No |
| `0x521404` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | DATA | No |
| `0x71e3e0` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | DATA | No |
| `0x71e09c` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | DATA | No |
| `0x525200` | CTaskSimpleLookAbout::Clone | CTaskSimpleLookAbout | DATA | No |
| `0x6ec8d8` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | DATA | No |
| `0x678ec0` | CTask::CreateTask | CTask | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8e6c` | CTaskSimpleAnim::~CTaskSimpleAnim | — | — | DATA | No |
