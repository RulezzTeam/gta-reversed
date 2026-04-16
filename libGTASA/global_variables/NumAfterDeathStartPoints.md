# Global `NumAfterDeathStartPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82144` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:60

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumAfterDeathStartPoints
// Address:  0xa82144
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:60


sdword NumAfterDeathStartPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e20` | — | — | DATA | No |
| `0x67f14c` | CGameLogic::Load | CGameLogic | PARAM | No |
| `0x67f194` | CGameLogic::Load | CGameLogic | READ | No |
| `0x67f1cc` | CGameLogic::Load | CGameLogic | READ | No |
| `0x67f028` | CGameLogic::Save | CGameLogic | READ | No |
| `0x67f098` | CGameLogic::Save | CGameLogic | READ | No |
| `0x67f108` | CGameLogic::Save | CGameLogic | READ | No |
| `0x4ccf80` | CGameLogic::InitAtStartOfGame | CGameLogic | WRITE | No |
