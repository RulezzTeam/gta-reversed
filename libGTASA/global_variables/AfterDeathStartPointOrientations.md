# Global `AfterDeathStartPointOrientations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82208` |
| **Type** | `float[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** gamelogic.h:62

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AfterDeathStartPointOrientations
// Address:  0xa82208
// Type:     float[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:62


float[16] AfterDeathStartPointOrientations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a9c0` | — | — | DATA | No |
| `0x67f1c4` | CGameLogic::Load | CGameLogic | PARAM | No |
| `0x67f0ec` | CGameLogic::Save | CGameLogic | READ | No |
