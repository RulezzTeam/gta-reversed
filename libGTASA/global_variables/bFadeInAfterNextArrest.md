# Global `bFadeInAfterNextArrest`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5a5` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** restart.h:38

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bFadeInAfterNextArrest
// Address:  0xa9a5a5
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:38


uchar bFadeInAfterNextArrest;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950700` | — | — | DATA | No |
| `0x67fa78` | CRestart::Load | CRestart | PARAM | No |
| `0x67f7ec` | CRestart::Save | CRestart | PARAM | No |
| `0x4ce27c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce288` | CGameLogic::Update | CGameLogic | WRITE | No |
| `0x4ecd5c` | CRestart::Initialise | CRestart | WRITE | No |
