# Global `PTR_vtable_0094cb20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 c1 92 00 00 00 00 00`

**Decoded Value:** `0092c1e0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094cb20
// Address:  0x94cb20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 c1 92 00 00 00 00 00
// Decoded value:   0092c1e0

pointer PTR_vtable_0094cb20 = 0092c1e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76aaa8` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | READ | No |
| `0x76a55c` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | READ | No |
| `0x769d20` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | READ | No |
| `0x768f0c` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | READ | No |
| `0x5213f8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x71e2f0` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e094` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x5251f4` | CTaskSimpleLookAbout::Clone | CTaskSimpleLookAbout | READ | No |
| `0x6ec8d0` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | READ | No |
| `0x6786fc` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c1e0` | — | — | — | DATA | No |
