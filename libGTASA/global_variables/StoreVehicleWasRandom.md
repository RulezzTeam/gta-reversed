# Global `StoreVehicleWasRandom`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff05c` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1092

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StoreVehicleWasRandom
// Address:  0xaff05c
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1092


uchar StoreVehicleWasRandom;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d6d8` | — | — | DATA | No |
| `0x4f2db8` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f02c8` | FUN_004f0008 | — | WRITE | No |
| `0x4f6dc0` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f7238` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x4f6ec4` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x4f71e4` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
