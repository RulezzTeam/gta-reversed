# Global `_rwOpenGLColorMaterialEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b2e4` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** opengllights.cpp:111

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwOpenGLColorMaterialEnabled
// Address:  0x99b2e4
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:111


sdword _rwOpenGLColorMaterialEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951870` | — | — | DATA | No |
| `0x48bddc` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x48bdec` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | WRITE | No |
| `0x357978` | _rpMatFXOpenGLAllInOneRenderCB | — | READ | No |
| `0x357988` | _rpMatFXOpenGLAllInOneRenderCB | — | WRITE | No |
| `0x3cda50` | _rxOpenGLAllInOnePipelineTerm | — | READ | No |
| `0x3cda60` | _rxOpenGLAllInOnePipelineTerm | — | WRITE | No |
| `0x48d3f8` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d408` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | WRITE | No |
| `0x3cd844` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
| `0x3cd854` | _rxOpenGLDefaultAllInOneRenderCB | — | WRITE | No |
| `0x48ca4c` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | READ | No |
| `0x48ca5c` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | WRITE | No |
| `0x3cd01c` | _rwOpenGLLightsSetMaterialProperties | — | READ | No |
| `0x3cd030` | _rwOpenGLLightsSetMaterialProperties | — | WRITE | No |
| `0x3cd05c` | _rwOpenGLLightsSetMaterialProperties | — | WRITE | No |
| `0x3cc718` | _rwOpenGLLightsOpen | — | WRITE | No |
