# Global `NumActiveCPts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfd970` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:387

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumActiveCPts
// Address:  0xdfd970
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:387


sdword NumActiveCPts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a28` | — | — | DATA | No |
| `0x7e40dc` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e447c` | CCheckpoints::Init | CCheckpoints | WRITE | No |
