# Global `PTR__rwOpenGLLightingEnabled_0094e0e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e0e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 b2 99 00 00 00 00 00`

**Decoded Value:** `0099b2e0`

### C-like Declaration

```c
// Global Variable: PTR__rwOpenGLLightingEnabled_0094e0e8
// Address:  0x94e0e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 b2 99 00 00 00 00 00
// Decoded value:   0099b2e0

pointer PTR__rwOpenGLLightingEnabled_0094e0e8 = 0099b2e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48bd54` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x3cc114` | openglWorldSectorAllInOneNode | — | READ | No |
| `0x3cb784` | _rxOpenGLDefaultAtomicAllInOneNode | — | READ | No |
| `0x357904` | _rpMatFXOpenGLAllInOneRenderCB | — | READ | No |
| `0x3cda68` | _rxOpenGLAllInOnePipelineTerm | — | READ | No |
| `0x48d3dc` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x3cd77c` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
| `0x3cc8b0` | _rwOpenGLLightsEnable | — | READ | No |
| `0x3cc880` | _rwOpenGLLightsEnable | — | READ | No |
| `0x48c9d0` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | READ | No |
| `0x3cc6ec` | _rwOpenGLLightsOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99b2e0` | — | — | — | DATA | No |
