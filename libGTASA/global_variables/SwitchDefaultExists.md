# Global `SwitchDefaultExists`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafff48` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1169

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SwitchDefaultExists
// Address:  0xafff48
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1169


uchar SwitchDefaultExists;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e198` | — | — | DATA | No |
| `0x503804` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x502874` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | WRITE | No |
| `0x4ff480` | CTheScripts::ReinitialiseSwitchStatementData | CTheScripts | WRITE | No |
| `0x4ff59c` | CTheScripts::UseSwitchJumpTable | CTheScripts | WRITE | No |
