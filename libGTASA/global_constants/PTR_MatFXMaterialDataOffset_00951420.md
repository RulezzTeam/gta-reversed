# Global `PTR_MatFXMaterialDataOffset_00951420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 47 99 00 00 00 00 00`

**Decoded Value:** `00994740`

### C-like Declaration

```c
// Global Variable: PTR_MatFXMaterialDataOffset_00951420
// Address:  0x951420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 47 99 00 00 00 00 00
// Decoded value:   00994740

pointer PTR_MatFXMaterialDataOffset_00951420 = 00994740;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 41 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48b90c` | CCustomBuildingDNPipeline::CustomPipeMaterialSetup | CCustomBuildingDNPipeline | READ | No |
| `0x48b9e0` | CCustomBuildingDNPipeline::SetFxEnvTexture | CCustomBuildingDNPipeline | READ | No |
| `0x35b0f0` | RpMatFXMaterialSetBumpMapFrame | — | READ | No |
| `0x35b11c` | RpMatFXMaterialSetBumpMapCoefficient | — | READ | No |
| `0x35b164` | RpMatFXMaterialSetupEnvMap | — | READ | No |
| `0x35b25c` | RpMatFXMaterialSetEnvMapTexture | — | READ | No |
| `0x35b2dc` | RpMatFXMaterialSetEnvMapFrame | — | READ | No |
| `0x35b334` | RpMatFXMaterialSetEnvMapCoefficient | — | READ | No |
| `0x35b308` | RpMatFXMaterialSetEnvMapFrameBufferAlpha | — | READ | No |
| `0x35b374` | RpMatFXMaterialSetupDualTexture | — | READ | No |
| `0x35b460` | RpMatFXMaterialSetDualTexture | — | READ | No |
| `0x35b4f8` | RpMatFXMaterialGetEffects | — | READ | No |
| `0x35b51c` | RpMatFXMaterialGetBumpMapBumpedTexture | — | READ | No |
| `0x35b574` | RpMatFXMaterialGetBumpMapFrame | — | READ | No |
| `0x35b548` | RpMatFXMaterialGetBumpMapTexture | — | READ | No |
| `0x35b5a0` | RpMatFXMaterialGetBumpMapCoefficient | — | READ | No |
| `0x35b5fc` | RpMatFXMaterialGetEnvMapFrame | — | READ | No |
| `0x35b5d0` | RpMatFXMaterialGetEnvMapTexture | — | READ | No |
| `0x35b628` | RpMatFXMaterialGetEnvMapFrameBufferAlpha | — | READ | No |
| `0x35b680` | RpMatFXMaterialGetDualTexture | — | READ | No |
| `0x35b654` | RpMatFXMaterialGetEnvMapCoefficient | — | READ | No |
| `0x35b6ac` | RpMatFXMaterialGetDualBlendModes | — | READ | No |
| `0x35b730` | RpMatFXMaterialGetUVTransformMatrices | — | READ | No |
| `0x35b704` | RpMatFXMaterialSetUVTransformMatrices | — | READ | No |
| `0x35abb0` | RpMatFXMaterialSetEffects | — | READ | No |
| `0x35add8` | RpMatFXMaterialSetDualBlendModes | — | READ | No |
| `0x35ae70` | RpMatFXMaterialSetupBumpMap | — | READ | No |
| `0x35aef8` | RpMatFXMaterialSetBumpMapTexture | — | READ | No |
| `0x35a234` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a5c0` | MatFXMaterialStreamWrite | — | READ | No |
| `0x35a7b8` | MatFXMaterialStreamGetSize | — | READ | No |
| `0x359c10` | RpMatFXPluginAttach | — | READ | No |
| `0x359e38` | MatFXMaterialDestructor | — | READ | No |
| `0x359e14` | MatFXMaterialConstructor | — | READ | No |
| `0x359eb8` | MatFXMaterialCopy | — | READ | No |
| `0x35a100` | MatFXMaterialCopy | — | READ | No |
| `0x35a110` | MatFXMaterialCopy | — | READ | No |
| `0x35790c` | _rpMatFXOpenGLAllInOneRenderCB | — | READ | No |
| `0x48c8c0` | CCustomBuildingPipeline::SetFxEnvTexture | CCustomBuildingPipeline | READ | No |
| `0x48ce4c` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48c7ec` | CCustomBuildingPipeline::CustomPipeMaterialSetup | CCustomBuildingPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x994740` | — | — | — | DATA | No |
