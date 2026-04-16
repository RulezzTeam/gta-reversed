# Global `DoMissionSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb00268` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script13.cpp:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DoMissionSkip
// Address:  0xb00268
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script13.cpp:49


bool DoMissionSkip;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e920` | — | — | DATA | No |
| `0x50c8a4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x50c844` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50c84c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
