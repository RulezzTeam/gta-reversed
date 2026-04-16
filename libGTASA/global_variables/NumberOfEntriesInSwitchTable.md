# Global `NumberOfEntriesInSwitchTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafff50` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1171

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfEntriesInSwitchTable
// Address:  0xafff50
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1171


word NumberOfEntriesInSwitchTable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950948` | — | — | DATA | No |
| `0x5028b4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5028f8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x503814` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x50314c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5031a8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4ff488` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | WRITE | No |
| `0x4ff49c` | CTheScripts::AddToSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff4b0` | CTheScripts::AddToSwitchJumpTable | CTheScripts | WRITE | No |
| `0x4ff4c8` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff5a4` | CTheScripts::UseSwitchJumpTable | CTheScripts | WRITE | No |
