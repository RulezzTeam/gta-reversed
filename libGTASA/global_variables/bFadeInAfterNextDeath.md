# Global `bFadeInAfterNextDeath`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5a4` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** restart.h:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bFadeInAfterNextDeath
// Address:  0xa9a5a4
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:37


uchar bFadeInAfterNextDeath;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbb8` | — | — | DATA | No |
| `0x67fa68` | CRestart::Load | CRestart | PARAM | No |
| `0x67f7dc` | CRestart::Save | CRestart | PARAM | No |
| `0x4ce554` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce71c` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ecd50` | CRestart::Initialise | CRestart | WRITE | No |
