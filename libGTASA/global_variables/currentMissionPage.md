# Global `currentMissionPage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76988` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cheat.cpp:3363

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: currentMissionPage
// Address:  0xa76988
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cheat.cpp:3363


int currentMissionPage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fcd0` | — | — | DATA | No |
| `0x50c860` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4c4190` | CCheat::HandleMissionJump | CCheat | WRITE | No |
| `0x4c41d4` | CCheat::HandleMissionJump | CCheat | READ | No |
