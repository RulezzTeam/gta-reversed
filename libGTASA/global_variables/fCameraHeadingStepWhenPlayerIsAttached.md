# Global `fCameraHeadingStepWhenPlayerIsAttached`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3b0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1105

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fCameraHeadingStepWhenPlayerIsAttached
// Address:  0xaff3b0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1105


float fCameraHeadingStepWhenPlayerIsAttached;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c800` | — | — | DATA | No |
| `0x5a4288` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a42f8` | CCam::Process_M16_1stPerson | CCam | WRITE | No |
| `0x4f2f44` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x502674` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5024c8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4f0044` | FUN_004f0008 | — | WRITE | No |
| `0x5a613c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a61a0` | CCam::Process_AimWeapon | CCam | WRITE | No |
