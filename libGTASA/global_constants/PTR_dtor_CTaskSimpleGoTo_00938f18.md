# Global `PTR_~CTaskSimpleGoTo_00938f18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938f18` |
| **Type** | `undefined *` |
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
// Global Variable: PTR_~CTaskSimpleGoTo_00938f18
// Address:  0x938f18
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d4 16 73 00 00 00 00 00
// Decoded value:   007316d4

undefined * PTR_~CTaskSimpleGoTo_00938f18 = 007316d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x733898` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | DATA | No |
| `0x73407c` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | DATA | No |
| `0x733790` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | DATA | No |
| `0x732704` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | DATA | No |
| `0x731a10` | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | DATA | No |
| `0x739330` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | DATA | No |
| `0x7316a0` | CTaskSimpleGoTo::CTaskSimpleGoTo | CTaskSimpleGoTo | DATA | No |
| `0x7381dc` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | DATA | No |
| `0x73ed8c` | CTaskSimpleGoToPoint::Clone | CTaskSimpleGoToPoint | DATA | No |
| `0x736378` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | DATA | No |
| `0x735c0c` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | DATA | No |
| `0x73d1b8` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x734cb8` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | DATA | No |
| `0x73d0a4` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73cfe8` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | DATA | No |
| `0x73c614` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7316d4` | CTaskSimpleGoTo::~CTaskSimpleGoTo | — | — | DATA | No |
