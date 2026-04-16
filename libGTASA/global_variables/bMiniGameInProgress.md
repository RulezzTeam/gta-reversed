# Global `bMiniGameInProgress`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3a0` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1132

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bMiniGameInProgress
// Address:  0xaff3a0
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1132


uchar bMiniGameInProgress;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca08` | — | — | DATA | No |
| `0x50d4a4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50d384` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x515b14` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f2ed4` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f0318` | FUN_004f0008 | — | READ | No |
| `0x509598` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x509584` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x51e25c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
