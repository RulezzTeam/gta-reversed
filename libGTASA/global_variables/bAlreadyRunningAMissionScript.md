# Global `bAlreadyRunningAMissionScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff398` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1127

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bAlreadyRunningAMissionScript
// Address:  0xaff398
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1127


uchar bAlreadyRunningAMissionScript;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951288` | — | — | DATA | No |
| `0x4f2e08` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a6a8` | LoadMissionScript | — | WRITE | No |
| `0x80a664` | SaveGameForPause | — | READ | No |
| `0x51ad10` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | WRITE | No |
| `0x51ada8` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | WRITE | No |
| `0x67ed0c` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x4f4ac4` | CRunningScript::ProcessCommands0To99 | CRunningScript | WRITE | No |
