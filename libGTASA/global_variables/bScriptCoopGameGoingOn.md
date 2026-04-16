# Global `bScriptCoopGameGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82118` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bScriptCoopGameGoingOn
// Address:  0xa82118
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:39


bool bScriptCoopGameGoingOn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be10` | — | — | DATA | No |
| `0x50c5f4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | No |
| `0x4efe94` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x4cf198` | CGameLogic::IsScriptCoopGameGoingOn | CGameLogic | READ | No |
| `0x4ccfb4` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
