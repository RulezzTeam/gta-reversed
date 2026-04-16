# Global `OldDistBetweenPlayers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82418` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.cpp:222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OldDistBetweenPlayers
// Address:  0xa82418
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.cpp:222


float OldDistBetweenPlayers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cd99c` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4cd824` | CGameLogic::Update | CGameLogic | READ | No |
