# Global `PTR_vtable_0094e070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 22 93 00 00 00 00 00`

**Decoded Value:** `00932218`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094e070
// Address:  0x94e070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 22 93 00 00 00 00 00
// Decoded value:   00932218

pointer PTR_vtable_0094e070 = 00932218;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6dc0b8` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | READ | No |
| `0x6bbd88` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | READ | No |
| `0x6db83c` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | READ | No |
| `0x7a2ba0` | CTrain::OpenDoor | CTrain | READ | No |
| `0x7a2c30` | CTrain::OpenDoor | CTrain | READ | No |
| `0x6994d0` | CPed::PlayFootSteps | CPed | READ | No |
| `0x770c0c` | CAutomobile::OpenDoor | CAutomobile | READ | No |
| `0x770cb4` | CAutomobile::OpenDoor | CAutomobile | READ | No |
| `0x748508` | CTaskSimpleClimb::ProcessPed | CTaskSimpleClimb | READ | No |
| `0x69f6d0` | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | READ | No |
| `0x69f7a4` | CEventSoundQuiet::CloneEditable | CEventSoundQuiet | READ | No |
| `0x69f710` | CEventSoundQuiet::~CEventSoundQuiet | CEventSoundQuiet | READ | No |
| `0x75ecc4` | CTaskSimpleHoldEntity::DropEntity | CTaskSimpleHoldEntity | READ | No |
| `0x746d4c` | CTaskSimpleJump::ProcessPed | CTaskSimpleJump | READ | No |
| `0x74511c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x932218` | — | — | — | DATA | No |
