# Global `ValueToCheckInSwitchStatement`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafff44` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script.h:1168

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ValueToCheckInSwitchStatement
// Address:  0xafff44
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1168


sdword ValueToCheckInSwitchStatement;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b40` | — | — | DATA | No |
| `0x5031c4` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | READ | No |
| `0x5037e8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x502848` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4ff47c` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | WRITE | No |
| `0x4ff4e8` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff528` | CTheScripts::UseSwitchJumpTable | CTheScripts | READ | No |
| `0x4ff598` | CTheScripts::UseSwitchJumpTable | CTheScripts | WRITE | No |
