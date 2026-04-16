# Global `ms_iStaticCounterStuckCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d7c4` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1304

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `1e 00 00 00`

**Decoded Value:** `0x1e`

### C-like Declaration

```c
// Global Variable: ms_iStaticCounterStuckCount
// Address:  0x85d7c4
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:1304

// Raw bytes (hex): 1e 00 00 00
// Decoded value:   0x1e

int ms_iStaticCounterStuckCount = 0x1e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a518` | — | — | DATA | No |
| `0x543290` | CEventPedCollisionWithPed::AffectsPed | CEventPedCollisionWithPed | READ | No |
| `0x72a270` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | READ | No |
| `0x729ee0` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x739650` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | READ | No |
| `0x738a48` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | READ | No |
| `0x737734` | CTaskComplexWander::ControlSubTask | CTaskComplexWander | READ | No |
| `0x71f7e4` | CTaskComplexWalkRoundObject::ControlSubTask | CTaskComplexWalkRoundObject | READ | No |
| `0x72eb54` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | READ | No |
| `0x71eed8` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x734b40` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | READ | No |
| `0x764488` | CTaskComplexFollowPedFootsteps::ControlSubTask | CTaskComplexFollowPedFootsteps | READ | No |
