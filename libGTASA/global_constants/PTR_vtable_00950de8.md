# Global `PTR_vtable_00950de8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950de8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 16 93 00 00 00 00 00`

**Decoded Value:** `00931680`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950de8
// Address:  0x950de8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 16 93 00 00 00 00 00
// Decoded value:   00931680

pointer PTR_vtable_00950de8 = 00931680;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x71fa44` | CTaskComplexMoveBackAndJump::CreateSubTask | CTaskComplexMoveBackAndJump | READ | No |
| `0x71faa4` | CTaskComplexMoveBackAndJump::CreateFirstSubTask | CTaskComplexMoveBackAndJump | READ | No |
| `0x71ef48` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e3d8` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x71e4b8` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | READ | No |
| `0x68c704` | CTaskSimpleHitWall::Clone | CTaskSimpleHitWall | READ | No |
| `0x678470` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x931680` | — | — | — | DATA | No |
