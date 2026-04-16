# Global `s_LookAbout_00843c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x843c90` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 6f 6f 6b 41 62 6f 75 74 00`

**Decoded Value:** `LookAbout`

### C-like Declaration

```c
// Global Variable: s_LookAbout_00843c90
// Address:  0x843c90
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 6f 6f 6b 41 62 6f 75 74 00
// Decoded value:   LookAbout

const char* s_LookAbout_00843c90 = "LookAbout";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76ab80` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | PARAM | No |
| `0x76a648` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | PARAM | No |
| `0x769dec` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | PARAM | No |
| `0x769084` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | PARAM | No |
| `0x5213cc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x71e2c4` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | PARAM | No |
| `0x71e068` | CTaskComplexWalkRoundBuildingAttempt::CreateNextSubTask | CTaskComplexWalkRoundBuildingAttempt | PARAM | No |
| `0x5251cc` | CTaskSimpleLookAbout::Clone | CTaskSimpleLookAbout | PARAM | No |
| `0x6ec8a8` | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | PARAM | No |
| `0x6786d4` | — | — | PARAM | No |
