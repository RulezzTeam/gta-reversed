# Global `rpOpenGLLightOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b2ec` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** opengllights.cpp:77

**Plate Comment:** rpOpenGLLightOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: rpOpenGLLightOffset
// Address:  0x99b2ec
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:77


sdword rpOpenGLLightOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3cd080` | RpOpenGLLightSetAttenuationParams | — | READ | No |
| `0x3cd0c4` | RpOpenGLLightSetSoftSpotExponent | — | READ | No |
| `0x3cd0a0` | RpOpenGLLightGetAttenuationParams | — | READ | No |
| `0x3cd0e4` | RpOpenGLLightGetSoftSpotExponent | — | READ | No |
| `0x3cccd8` | _rwOpenGLLightsLocalLightEnable | — | READ | No |
| `0x3cc64c` | _rpOpenGLLightPluginAttach | — | WRITE | No |
| `0x3cc68c` | openglLightCopy | — | READ | No |
| `0x3cc668` | openglLightConstructor | — | READ | No |
