# Global `currentSkipToMissionNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa7698c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cheat.cpp:3364

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentSkipToMissionNumber
// Address:  0xa7698c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.cpp:3364


int currentSkipToMissionNumber;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc18` | — | — | DATA | No |
| `0x50c86c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c45b8` | CCheat::ProcessDebugMissionSkip | CCheat | WRITE | No |
