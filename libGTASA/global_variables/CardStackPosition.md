# Global `CardStackPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff634` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1136

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CardStackPosition
// Address:  0xaff634
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1136


sword CardStackPosition;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e618` | — | — | DATA | No |
| `0x51fca8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5210dc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x5210bc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x51fc94` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
