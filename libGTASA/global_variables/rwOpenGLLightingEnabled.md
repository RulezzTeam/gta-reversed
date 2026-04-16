# Global `_rwOpenGLLightingEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b2e0` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** opengllights.cpp:109

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rwOpenGLLightingEnabled
// Address:  0x99b2e0
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  opengllights.cpp:109


sdword _rwOpenGLLightingEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e0e8` | — | — | DATA | No |
| `0x48bdc4` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x3cc118` | openglWorldSectorAllInOneNode | — | READ | No |
| `0x3cc128` | openglWorldSectorAllInOneNode | — | WRITE | No |
| `0x3cb788` | _rxOpenGLDefaultAtomicAllInOneNode | — | READ | No |
| `0x3cb798` | _rxOpenGLDefaultAtomicAllInOneNode | — | WRITE | No |
| `0x35795c` | _rpMatFXOpenGLAllInOneRenderCB | — | READ | No |
| `0x3cda6c` | _rxOpenGLAllInOnePipelineTerm | — | READ | No |
| `0x3cda7c` | _rxOpenGLAllInOnePipelineTerm | — | WRITE | No |
| `0x48d3e0` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x3cd828` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
| `0x3cc8b4` | _rwOpenGLLightsEnable | — | READ | No |
| `0x3cc8c8` | _rwOpenGLLightsEnable | — | WRITE | No |
| `0x3cc884` | _rwOpenGLLightsEnable | — | READ | No |
| `0x3cc894` | _rwOpenGLLightsEnable | — | WRITE | No |
| `0x48ca30` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | READ | No |
| `0x3cc6fc` | _rwOpenGLLightsOpen | — | WRITE | No |
