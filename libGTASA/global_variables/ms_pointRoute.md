# Global `ms_pointRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ec74` |
| **Type** | `CPointRoute` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 100 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:627

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pointRoute
// Address:  0xd9ec74
// Type:     CPointRoute
// Size:     100 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskGoTo.h:627


CPointRoute ms_pointRoute;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e370` | — | — | DATA | No |
| `0x33783c` | _GLOBAL__sub_I_TaskGoTo.cpp | — | WRITE | No |
| `0x501ccc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | PARAM | No |
| `0x520998` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x520918` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x52094c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x5208fc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x52a3f4` | — | — | PARAM | No |
