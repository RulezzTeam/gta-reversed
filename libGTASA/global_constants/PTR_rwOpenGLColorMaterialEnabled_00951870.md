# Global `PTR__rwOpenGLColorMaterialEnabled_00951870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 b2 99 00 00 00 00 00`

**Decoded Value:** `0099b2e4`

### C-like Declaration

```c
// Global Variable: PTR__rwOpenGLColorMaterialEnabled_00951870
// Address:  0x951870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 b2 99 00 00 00 00 00
// Decoded value:   0099b2e4

pointer PTR__rwOpenGLColorMaterialEnabled_00951870 = 0099b2e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48bd58` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x357908` | _rpMatFXOpenGLAllInOneRenderCB | — | READ | No |
| `0x3cda4c` | _rxOpenGLAllInOnePipelineTerm | — | READ | No |
| `0x48d2e4` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d6ac` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x3cd780` | _rxOpenGLDefaultAllInOneRenderCB | — | READ | No |
| `0x48c9d4` | CCustomBuildingPipeline::CustomPipeRenderCB | CCustomBuildingPipeline | READ | No |
| `0x3cd018` | _rwOpenGLLightsSetMaterialProperties | — | READ | No |
| `0x3cc708` | _rwOpenGLLightsOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99b2e4` | — | — | — | DATA | No |
