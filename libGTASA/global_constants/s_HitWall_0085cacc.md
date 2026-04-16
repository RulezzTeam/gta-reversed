# Global `s_HitWall_0085cacc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85cacc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 69 74 57 61 6c 6c 00`

**Decoded Value:** `HitWall`

### C-like Declaration

```c
// Global Variable: s_HitWall_0085cacc
// Address:  0x85cacc
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 69 74 57 61 6c 6c 00
// Decoded value:   HitWall

const char* s_HitWall_0085cacc = "HitWall";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x71fa20` | CTaskComplexMoveBackAndJump::CreateSubTask | CTaskComplexMoveBackAndJump | PARAM | No |
| `0x71fa80` | CTaskComplexMoveBackAndJump::CreateFirstSubTask | CTaskComplexMoveBackAndJump | PARAM | No |
| `0x71ef24` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | PARAM | No |
| `0x71e3b4` | CTaskComplexWalkRoundBuildingAttempt::CreateSubTask | CTaskComplexWalkRoundBuildingAttempt | PARAM | No |
| `0x71e494` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | PARAM | No |
| `0x68c6e0` | CTaskSimpleHitWall::Clone | CTaskSimpleHitWall | PARAM | No |
| `0x67844c` | — | — | PARAM | No |
