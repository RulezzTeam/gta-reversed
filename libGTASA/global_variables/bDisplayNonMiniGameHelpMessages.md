# Global `bDisplayNonMiniGameHelpMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3a1` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1133

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDisplayNonMiniGameHelpMessages
// Address:  0xaff3a1
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1133


uchar bDisplayNonMiniGameHelpMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e5d8` | — | — | DATA | No |
| `0x50d420` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50d348` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50c5f4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x515788` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f2ee0` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x509588` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x51df50` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |
