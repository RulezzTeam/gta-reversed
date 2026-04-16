# Global `ScriptsUpdated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff058` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1081

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptsUpdated
// Address:  0xaff058
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1081


sword ScriptsUpdated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e948` | — | — | DATA | No |
| `0x4f3b20` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x4f3dd0` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f3dd8` | CTheScripts::Process | CTheScripts | WRITE | No |
