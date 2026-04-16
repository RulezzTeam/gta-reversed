# Global `PTR_~CTaskSimpleGoTo_00938f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938f80` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d4 16 73 00 00 00 00 00`

**Decoded Value:** `007316d4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleGoTo_00938f80
// Address:  0x938f80
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d4 16 73 00 00 00 00 00
// Decoded value:   007316d4

pointer PTR_~CTaskSimpleGoTo_00938f80 = 007316d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7338cc` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | DATA | No |
| `0x7340b8` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | DATA | No |
| `0x7337c0` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | DATA | No |
| `0x732738` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | DATA | No |
| `0x731a44` | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | DATA | No |
| `0x73936c` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | DATA | No |
| `0x73820c` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | DATA | No |
| `0x736f58` | CTaskComplexWander::CreateSubTask | CTaskComplexWander | DATA | No |
| `0x73edc4` | CTaskSimpleGoToPoint::Clone | CTaskSimpleGoToPoint | DATA | No |
| `0x737320` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | DATA | No |
| `0x7371fc` | CTaskComplexWander::CreateNextSubTask | CTaskComplexWander | DATA | No |
| `0x7363b4` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | DATA | No |
| `0x735c48` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | DATA | No |
| `0x73d1f0` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73d38c` | CTaskComplexUseEntryExit::CreateFirstSubTask | CTaskComplexUseEntryExit | DATA | No |
| `0x734cf4` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | DATA | No |
| `0x73d0d8` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73c640` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7316d4` | CTaskSimpleGoTo::~CTaskSimpleGoTo | — | — | DATA | No |
