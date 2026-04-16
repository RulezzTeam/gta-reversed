# Global `SwitchJumpTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafff54` |
| **Type** | `jump_table_entry[75]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 600 bytes |

## Comments

**EOL Comment:** script.h:1173

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SwitchJumpTable
// Address:  0xafff54
// Type:     jump_table_entry[75]
// Size:     600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1173


jump_table_entry[75] SwitchJumpTable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ad18` | — | — | DATA | No |
| `0x5028e8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | DATA | No |
| `0x5031e8` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | DATA | No |
| `0x503224` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | DATA | No |
| `0x503678` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | DATA | No |
| `0x50319c` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | DATA | No |
| `0x4ff4ac` | CTheScripts::AddToSwitchJumpTable | CTheScripts | DATA | No |
| `0x4ff4f8` | CTheScripts::UseSwitchJumpTable | CTheScripts | DATA | No |
| `0x4ff538` | CTheScripts::UseSwitchJumpTable | CTheScripts | DATA | No |
| `0x4ff554` | CTheScripts::UseSwitchJumpTable | CTheScripts | DATA | No |
