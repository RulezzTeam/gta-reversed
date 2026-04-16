# Global `PTR_ms_iStaticCounterStuckCount_0094a518`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a518` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 d7 85 00 00 00 00 00`

**Decoded Value:** `0085d7c4`

### C-like Declaration

```c
// Global Variable: PTR_ms_iStaticCounterStuckCount_0094a518
// Address:  0x94a518
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 d7 85 00 00 00 00 00
// Decoded value:   0085d7c4

pointer PTR_ms_iStaticCounterStuckCount_0094a518 = 0085d7c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x543288` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | READ | No |
| `0x72a268` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | READ | No |
| `0x729edc` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x739648` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | READ | No |
| `0x738a40` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | READ | No |
| `0x73772c` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | READ | No |
| `0x71f7dc` | CTaskComplexWalkRoundObject::ControlSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x72eb4c` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | READ | No |
| `0x71eed0` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x734b38` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x764480` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85d7c4` | — | — | — | DATA | No |
