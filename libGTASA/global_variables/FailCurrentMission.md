# Global `FailCurrentMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff399` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1129

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: FailCurrentMission
// Address:  0xaff399
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1129


uchar FailCurrentMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94faa0` | — | — | DATA | No |
| `0x4f3b58` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f3b64` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3f98` | CRunningScript::Process | CRunningScript | READ | No |
| `0x51b84c` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | WRITE | No |
| `0x4f2ebc` | CTheScripts::Init | CTheScripts | WRITE | No |
