# Global `PTR_vtable_0094a348`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a348` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 8f 93 00 00 00 00 00`

**Decoded Value:** `00938f70`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a348
// Address:  0x94a348
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 8f 93 00 00 00 00 00
// Decoded value:   00938f70

pointer PTR_vtable_0094a348 = 00938f70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7338b8` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x7340a0` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x7337ac` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x732728` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | READ | No |
| `0x731a1c` | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | READ | No |
| `0x739358` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | READ | No |
| `0x7381f8` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | READ | No |
| `0x736f48` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | READ | No |
| `0x73edac` | CTaskSimpleGoToPoint::Clone | CTaskSimpleGoToPoint | READ | No |
| `0x737310` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | READ | No |
| `0x7371e8` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | READ | No |
| `0x7363a0` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | READ | No |
| `0x735c34` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | READ | No |
| `0x73d1e0` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | READ | No |
| `0x73d378` | CTaskComplexUseEntryExit::CreateFirstSubTask | CTaskComplexUseEntryExit | READ | No |
| `0x734cdc` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x73d0c8` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | READ | No |
| `0x73c62c` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938f70` | — | — | — | DATA | No |
