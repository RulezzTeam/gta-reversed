# Global `openglAmbientLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b2c0` |
| **Type** | `RwRGBAReal` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** opengllights.cpp:89

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: openglAmbientLight
// Address:  0x99b2c0
// Type:     RwRGBAReal
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:89


RwRGBAReal openglAmbientLight;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950760` | — | — | DATA | No |
| `0x3cc938` | _rwOpenGLLightsGlobalLightsEnable | — | WRITE | No |
| `0x3ccaa4` | _rwOpenGLLightsGlobalLightsEnable | — | READ | No |
| `0x3ccab0` | _rwOpenGLLightsGlobalLightsEnable | — | WRITE | No |
| `0x3ccf74` | _rwOpenGLLightsSetMaterialProperties | — | READ | No |
| `0x3ccfc8` | _rwOpenGLLightsSetMaterialProperties | — | READ | No |
| `0x3ccfe4` | _rwOpenGLLightsSetMaterialProperties | — | READ | No |
