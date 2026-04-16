# Global `SkipToBeFinishedByScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82140` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** gamelogic.h:54

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipToBeFinishedByScript
// Address:  0xa82140
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:54


bool SkipToBeFinishedByScript;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca90` | — | — | DATA | No |
| `0x4cf334` | CGameLogic::SetUpSkip | CGameLogic | WRITE | No |
| `0x4cecb4` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
