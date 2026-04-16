# Global `bPlayersCanBeInSeparateCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8225a` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:71

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPlayersCanBeInSeparateCars
// Address:  0xa8225a
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:71


bool bPlayersCanBeInSeparateCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b140` | — | — | DATA | No |
| `0x529dd0` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | WRITE | No |
| `0x5ef30c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
