# Global `gpCrackedGlassTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb210` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:114

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpCrackedGlassTex
// Address:  0xdeb210
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:114


RwTexture * gpCrackedGlassTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e030` | — | — | DATA | No |
| `0x7d0db0` | CGlass::RenderShatteredPolys | CGlass | READ | No |
| `0x7dd2c4` | CShadows::Init | CShadows | WRITE | No |
| `0x7dd5a4` | CShadows::Shutdown | CShadows | READ | No |
