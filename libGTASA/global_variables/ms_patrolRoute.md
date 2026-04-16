# Global `ms_patrolRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ece8` |
| **Type** | `CPatrolRoute` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 420 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:1740

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_patrolRoute
// Address:  0xd9ece8
// Type:     CPatrolRoute
// Size:     420 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TaskGoTo.h:1740


CPatrolRoute ms_patrolRoute;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f4e8` | — | — | DATA | No |
| `0x4fb490` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fbfa4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fbfac` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x4fbf5c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4fb410` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x337840` | _GLOBAL__sub_I_TaskGoTo.cpp | — | WRITE | No |
| `0x33782c` | _GLOBAL__sub_I_TaskGoTo.cpp | — | PARAM | No |
| `0x500fa0` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | PARAM | No |
