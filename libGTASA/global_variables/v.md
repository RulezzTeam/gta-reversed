# Global `v`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde3e68` |
| **Type** | `RwIm3DVertex[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 72 bytes |

## Comments

**EOL Comment:** Lines.cpp:25

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: v
// Address:  0xde3e68
// Type:     RwIm3DVertex[2]
// Size:     72 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Lines.cpp:25


RwIm3DVertex[2] v;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c618` | — | — | DATA | No |
| `0x7d2a34` | CLines::RenderLineNoClipping | CLines | WRITE | No |
| `0x7d2a4c` | CLines::RenderLineNoClipping | CLines | PARAM | No |
