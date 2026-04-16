# Global `LinesVertexBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde3eb0` |
| **Type** | `RwIm2DVertex[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** Lines.cpp:200

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LinesVertexBuffer
// Address:  0xde3eb0
// Type:     RwIm2DVertex[2]
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Lines.cpp:200


RwIm2DVertex[2] LinesVertexBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a488` | — | — | DATA | No |
| `0x7d2cfc` | CLines::ImmediateLine2D | CLines | WRITE | No |
| `0x7d2cec` | CLines::ImmediateLine2D | CLines | PARAM | No |
