# Global `PTR_vtable_0094fc20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fc20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 8f 93 00 00 00 00 00`

**Decoded Value:** `00938f08`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094fc20
// Address:  0x94fc20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 8f 93 00 00 00 00 00
// Decoded value:   00938f08

pointer PTR_vtable_0094fc20 = 00938f08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x733884` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateFirstSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x734068` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x73377c` | CTaskComplexGoToPointAndStandStillAndAchieveHeading::CreateSubTask | CTaskComplexGoToPointAndStandStillAndAchieveHeading | READ | No |
| `0x7326f0` | CTaskComplexGoToPointAndStandStill::CreateSubTask | CTaskComplexGoToPointAndStandStill | READ | No |
| `0x7319fc` | CTaskSimpleGoToPoint::CTaskSimpleGoToPoint | CTaskSimpleGoToPoint | READ | No |
| `0x739320` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | READ | No |
| `0x731690` | CTaskSimpleGoTo::CTaskSimpleGoTo | CTaskSimpleGoTo | READ | No |
| `0x7381cc` | CTaskComplexAvoidOtherPedWhileWandering::CreateFirstSubTask | CTaskComplexAvoidOtherPedWhileWandering | READ | No |
| `0x73ed78` | CTaskSimpleGoToPoint::Clone | CTaskSimpleGoToPoint | READ | No |
| `0x736368` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | READ | No |
| `0x735bfc` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | READ | No |
| `0x73d1a4` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | READ | No |
| `0x734ca4` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x73d090` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | READ | No |
| `0x73cfd4` | CTaskComplexGotoDoorAndOpen::CreateFirstSubTask | CTaskComplexGotoDoorAndOpen | READ | No |
| `0x73c600` | CTaskComplexFollowPatrolRoute::CreateSubTask | CTaskComplexFollowPatrolRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938f08` | — | — | — | DATA | No |
