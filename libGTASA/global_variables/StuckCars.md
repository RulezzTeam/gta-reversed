# Global `StuckCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf5efc` |
| **Type** | `CStuckCarCheck` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 576 bytes |

## Comments

**EOL Comment:** script.h:1016

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StuckCars
// Address:  0xaf5efc
// Type:     CStuckCarCheck
// Size:     576 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1016


CStuckCarCheck StuckCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff68` | — | — | DATA | No |
| `0x4f3b30` | CTheScripts::Process | CTheScripts | PARAM | No |
| `0x515358` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x515330` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x5152fc` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x4f2c18` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4fa878` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | PARAM | No |
| `0x4b00b4` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | PARAM | No |
| `0x4f02e0` | FUN_004f0008 | — | WRITE | No |
| `0x529df4` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
