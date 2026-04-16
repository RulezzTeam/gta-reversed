# Global `CardStack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3c4` |
| **Type** | `Int16[312]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 624 bytes |

## Comments

**EOL Comment:** script.h:1135

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CardStack
// Address:  0xaff3c4
// Type:     Int16[312]
// Size:     624 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1135


Int16[312] CardStack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eed0` | — | — | DATA | No |
| `0x51fcb0` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | DATA | No |
| `0x5210b4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x51f9dc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x51fc30` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | DATA | No |
