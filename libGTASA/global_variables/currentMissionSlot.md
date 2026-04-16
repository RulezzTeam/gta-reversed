# Global `currentMissionSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb00270` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** script13.cpp:2777

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentMissionSlot
// Address:  0xb00270
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script13.cpp:2777


int currentMissionSlot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c9b8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x50d5e8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50d610` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
