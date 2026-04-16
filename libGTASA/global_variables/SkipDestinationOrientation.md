# Global `SkipDestinationOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82128` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** gamelogic.h:50

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipDestinationOrientation
// Address:  0xa82128
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:50


float SkipDestinationOrientation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d548` | — | — | DATA | No |
| `0x4cf300` | CGameLogic::SetUpSkip | CGameLogic | WRITE | No |
| `0x4ceaf0` | CGameLogic::UpdateSkip | CGameLogic | READ | No |
