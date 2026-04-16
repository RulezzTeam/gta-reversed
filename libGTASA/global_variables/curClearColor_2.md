# Global `curClearColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a200` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:784

**Plate Comment:** curClearColor

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curClearColor
// Address:  0x99a200
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Texture.cpp:784


RQVector curClearColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3323a0` | _GLOBAL__sub_I_RQES2Texture.cpp | — | WRITE | No |
| `0x3668e4` | RQ_Command_rqTargetClear | — | READ | No |
| `0x36692c` | RQ_Command_rqTargetClear | — | WRITE | No |
