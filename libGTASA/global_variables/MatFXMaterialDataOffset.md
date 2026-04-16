# Global `MatFXMaterialDataOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x994740` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** rpmatfx.cpp:132

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MatFXMaterialDataOffset
// Address:  0x994740
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  rpmatfx.cpp:132


sdword MatFXMaterialDataOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 59 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951420` | — | — | DATA | No |
| `0x48b910` | CCustomBuildingDNPipeline::CustomPipeMaterialSetup | CCustomBuildingDNPipeline | READ | No |
| `0x48b9e4` | CCustomBuildingDNPipeline::SetFxEnvTexture | CCustomBuildingDNPipeline | READ | No |
| `0x35b0f8` | RpMatFXMaterialSetBumpMapFrame | — | READ | No |
| `0x35b128` | RpMatFXMaterialSetBumpMapCoefficient | — | READ | No |
| `0x35b174` | RpMatFXMaterialSetupEnvMap | — | READ | No |
| `0x35b1d4` | RpMatFXMaterialSetupEnvMap | — | READ | No |
| `0x35b268` | RpMatFXMaterialSetEnvMapTexture | — | READ | No |
| `0x35b2e4` | RpMatFXMaterialSetEnvMapFrame | — | READ | No |
| `0x35b33c` | RpMatFXMaterialSetEnvMapCoefficient | — | READ | No |
| `0x35b310` | RpMatFXMaterialSetEnvMapFrameBufferAlpha | — | READ | No |
| `0x35b384` | RpMatFXMaterialSetupDualTexture | — | READ | No |
| `0x35b3fc` | RpMatFXMaterialSetupDualTexture | — | READ | No |
| `0x35b46c` | RpMatFXMaterialSetDualTexture | — | READ | No |
| `0x35b4fc` | RpMatFXMaterialGetEffects | — | READ | No |
| `0x35b524` | RpMatFXMaterialGetBumpMapBumpedTexture | — | READ | No |
| `0x35b57c` | RpMatFXMaterialGetBumpMapFrame | — | READ | No |
| `0x35b550` | RpMatFXMaterialGetBumpMapTexture | — | READ | No |
| `0x35b5a8` | RpMatFXMaterialGetBumpMapCoefficient | — | READ | No |
| `0x35b604` | RpMatFXMaterialGetEnvMapFrame | — | READ | No |
| `0x35b5d8` | RpMatFXMaterialGetEnvMapTexture | — | READ | No |
| `0x35b630` | RpMatFXMaterialGetEnvMapFrameBufferAlpha | — | READ | No |
| `0x35b688` | RpMatFXMaterialGetDualTexture | — | READ | No |
| `0x35b65c` | RpMatFXMaterialGetEnvMapCoefficient | — | READ | No |
| `0x35b6b0` | RpMatFXMaterialGetDualBlendModes | — | READ | No |
| `0x35b734` | RpMatFXMaterialGetUVTransformMatrices | — | READ | No |
| `0x35b70c` | RpMatFXMaterialSetUVTransformMatrices | — | READ | No |
| `0x35abbc` | RpMatFXMaterialSetEffects | — | READ | No |
| `0x35ac84` | RpMatFXMaterialSetEffects | — | READ | No |
| `0x35ac08` | RpMatFXMaterialSetEffects | — | READ | No |
| `0x35ade0` | RpMatFXMaterialSetDualBlendModes | — | READ | No |
| `0x35ae74` | RpMatFXMaterialSetupBumpMap | — | READ | No |
| `0x35af08` | RpMatFXMaterialSetBumpMapTexture | — | READ | No |
| `0x35a240` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a284` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a53c` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a3e0` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a4f8` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a380` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a490` | MatFXMaterialStreamRead | — | READ | No |
| `0x35a5cc` | MatFXMaterialStreamWrite | — | READ | No |
| `0x35a7bc` | MatFXMaterialStreamGetSize | — | READ | No |
| `0x359c14` | RpMatFXPluginAttach | — | WRITE | No |
| `0x359e40` | MatFXMaterialDestructor | — | READ | No |
| `0x359e78` | MatFXMaterialDestructor | — | READ | No |
| `0x359e18` | MatFXMaterialConstructor | — | READ | No |
| `0x359ec0` | MatFXMaterialCopy | — | READ | No |
| `0x359f10` | MatFXMaterialCopy | — | READ | No |
| `0x35a070` | MatFXMaterialCopy | — | READ | No |
| `0x35a030` | MatFXMaterialCopy | — | READ | No |
| `0x35a1a0` | MatFXMaterialCopy | — | READ | No |
| `0x359ff0` | MatFXMaterialCopy | — | READ | No |
| `0x35a104` | MatFXMaterialCopy | — | READ | No |
| `0x359f5c` | MatFXMaterialCopy | — | READ | No |
| `0x3579a0` | _rpMatFXOpenGLAllInOneRenderCB | — | READ | No |
| `0x48c8c4` | CCustomBuildingPipeline::SetFxEnvTexture | CCustomBuildingPipeline | READ | No |
| `0x48ce50` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48c7f0` | CCustomBuildingPipeline::CustomPipeMaterialSetup | CCustomBuildingPipeline | READ | No |
