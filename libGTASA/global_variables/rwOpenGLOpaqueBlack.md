# Global `_rwOpenGLOpaqueBlack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b2d0` |
| **Type** | `RwReal[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** opengllights.cpp:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwOpenGLOpaqueBlack
// Address:  0x99b2d0
// Type:     RwReal[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:107


RwReal[4] _rwOpenGLOpaqueBlack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c288` | — | — | DATA | No |
| `0x48bdf8` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | PARAM | No |
| `0x357994` | _rpMatFXOpenGLAllInOneRenderCB | — | PARAM | No |
| `0x48d414` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | PARAM | No |
| `0x3cd860` | _rxOpenGLDefaultAllInOneRenderCB | — | PARAM | No |
| `0x3cc8a0` | _rwOpenGLLightsEnable | — | PARAM | No |
| `0x3cca44` | _rwOpenGLLightsGlobalLightsEnable | — | PARAM | No |
| `0x48ca64` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | PARAM | No |
| `0x3cceec` | _rwOpenGLLightsSetMaterialProperties | — | READ | No |
| `0x3cd038` | _rwOpenGLLightsSetMaterialProperties | — | PARAM | No |
| `0x3cc6dc` | _rwOpenGLLightsOpen | — | WRITE | No |
