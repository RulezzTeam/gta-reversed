# Global `AfterDeathStartPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82148` |
| **Type** | `CVector[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 192 bytes |

## Comments

**EOL Comment:** gamelogic.h:61

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AfterDeathStartPoints
// Address:  0xa82148
// Type:     CVector[16]
// Size:     192 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:61


CVector[16] AfterDeathStartPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f380` | — | — | DATA | No |
| `0x67f1b8` | CGameLogic::Load | CGameLogic | PARAM | No |
| `0x67f0c4` | CGameLogic::Save | CGameLogic | READ | No |
