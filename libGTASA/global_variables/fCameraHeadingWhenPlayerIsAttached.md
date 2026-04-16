# Global `fCameraHeadingWhenPlayerIsAttached`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3ac` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1104

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fCameraHeadingWhenPlayerIsAttached
// Address:  0xaff3ac
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1104


float fCameraHeadingWhenPlayerIsAttached;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951608` | — | — | DATA | No |
| `0x5a3f5c` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a42b4` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x4f2f38` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x5024b4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4f0038` | FUN_004f0008 | — | WRITE | No |
| `0x5a615c` | CCam::Process_AimWeapon | CCam | READ | No |
