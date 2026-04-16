# Global `DoMissionCleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76973` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** cheat.cpp:66

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DoMissionCleanup
// Address:  0xa76973
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.cpp:66


bool DoMissionCleanup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc18` | — | — | DATA | No |
| `0x4f4bac` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4f4bb4` | CRunningScript::ProcessCommands0To99 | CRunningScript | WRITE | No |
| `0x4c45dc` | CCheat::ProcessDebugMissionSkip | CCheat | WRITE | No |
