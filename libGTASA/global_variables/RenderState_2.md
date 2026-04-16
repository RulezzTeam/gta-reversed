# Global `RenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc364` |
| **Type** | `CFontRenderState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48 bytes |

## Comments

**EOL Comment:** font.h:242

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RenderState
// Address:  0xdcc364
// Type:     CFontRenderState
// Size:     48 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:242


CFontRenderState RenderState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9505e8` | — | — | DATA | No |
| `0x7ccf18` | CFont::RenderFontBuffer | CFont | WRITE | No |
| `0x7ccfc8` | CFont::RenderFontBuffer | CFont | WRITE | No |
