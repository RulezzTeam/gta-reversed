# Global `UpsideDownCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf5ecc` |
| **Type** | `CUpsideDownCarCheck` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** script.h:1014

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UpsideDownCars
// Address:  0xaf5ecc
// Type:     CUpsideDownCarCheck
// Size:     48 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1014


CUpsideDownCarCheck UpsideDownCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94caa8` | — | — | DATA | No |
| `0x4f3b24` | CTheScripts::Process | CTheScripts | PARAM | No |
| `0x4f2bf0` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f02cc` | FUN_004f0008 | — | WRITE | No |
| `0x50e874` | CRunningScript::ProcessCommands400To499 | CRunningScript | PARAM | No |
| `0x50e84c` | CRunningScript::ProcessCommands400To499 | CRunningScript | PARAM | No |
| `0x50e3c8` | CRunningScript::ProcessCommands300To399 | CRunningScript | PARAM | No |
| `0x704e84` | CTaskSimpleCarDrive::ProcessPed | CTaskSimpleCarDrive | PARAM | No |
