# Global `pFrontBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2160` |
| **Type** | `RwRaster *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** mblur.h:96

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pFrontBuffer
// Address:  0x9f2160
// Type:     RwRaster *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  mblur.h:96


RwRaster * pFrontBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec18` | — | — | DATA | No |
| `0x4910a4` | CMBlur::CMBlur | CMBlur | WRITE | No |
