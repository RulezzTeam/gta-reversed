# Global `PlayerControlsCrane`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd5850` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Ropes.h:88

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlayerControlsCrane
// Address:  0xcd5850
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Ropes.h:88


sdword PlayerControlsCrane;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e5e8` | — | — | DATA | No |
| `0x75402c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x6c2eec` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x5fa36c` | CRope::DoControlsApply | CRope | READ | No |
| `0x5f7c4c` | CRopes::Init | CRopes | WRITE | No |
| `0x5f8058` | CRope::Update | CRope | READ | No |
| `0x5f8750` | CRope::Update | CRope | READ | No |
| `0x50085c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | WRITE | No |
| `0x50083c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | WRITE | No |
| `0x5df124` | CPad::GetSprint | CPad | READ | No |
| `0x5df248` | CPad::SprintJustDown | CPad | READ | No |
| `0x5df25c` | CPad::SprintJustDown | CPad | READ | No |
| `0x5defc0` | CPad::JumpJustDown | CPad | READ | No |
| `0x4fcc50` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | WRITE | No |
| `0x4fcc2c` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | WRITE | No |
