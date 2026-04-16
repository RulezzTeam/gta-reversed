# Global `CommandsExecuted`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff05a` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1082

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CommandsExecuted
// Address:  0xaff05a
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1082


sword CommandsExecuted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed98` | — | — | DATA | No |
| `0x4f3b10` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f400c` | CRunningScript::Process | CRunningScript | READ | No |
| `0x4f4018` | CRunningScript::Process | CRunningScript | WRITE | No |
| `0x4f4464` | CRunningScript::ProcessOneCommand | CRunningScript | READ | No |
| `0x4f446c` | CRunningScript::ProcessOneCommand | CRunningScript | WRITE | No |
