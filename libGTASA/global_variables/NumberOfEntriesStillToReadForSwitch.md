# Global `NumberOfEntriesStillToReadForSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafff42` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1167

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfEntriesStillToReadForSwitch
// Address:  0xafff42
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1167


word NumberOfEntriesStillToReadForSwitch;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de08` | — | — | DATA | No |
| `0x502894` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5028fc` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x5037e4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x5031ac` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x50286c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4ff478` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | WRITE | No |
| `0x4ff594` | CTheScripts::UseSwitchJumpTable | CTheScripts | WRITE | No |
