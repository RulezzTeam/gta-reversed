# Global `pe_vertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea720` |
| **Type** | `RwIm2DVertex[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:315

**Plate Comment:** pe_vertex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pe_vertex
// Address:  0xdea720
// Type:     RwIm2DVertex[4]
// Size:     112 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:315


RwIm2DVertex[4] pe_vertex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7daed0` | CPostEffects::SetFilterMainColour | CPostEffects | PARAM | No |
| `0x7d8398` | CPostEffects::ColourFilter | CPostEffects | PARAM | No |
| `0x7d83e0` | CPostEffects::ColourFilter | CPostEffects | PARAM | No |
| `0x7d6968` | CPostEffects::SetupBackBufferVertex | CPostEffects | WRITE | No |
