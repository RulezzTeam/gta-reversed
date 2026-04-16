# Global `ms_fLODDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7efc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Draw.h:27

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_fLODDistance
// Address:  0xdc7efc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Draw.h:27


float ms_fLODDistance;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a38` | — | — | DATA | No |
| `0x65f5f0` | CGame::Init2 | CGame | WRITE | No |
| `0x5d5da4` | CGame::ReInitGameObjectVariables | CGame | WRITE | No |
