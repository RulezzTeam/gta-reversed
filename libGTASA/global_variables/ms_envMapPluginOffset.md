# Global `ms_envMapPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebc0` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:186

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_envMapPluginOffset
// Address:  0x95ebc0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CustomCarEnvMapPipeline.h:186

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ms_envMapPluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 42 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c338` | — | — | DATA | No |
| `0x48b8f8` | CCustomBuildingDNPipeline::CustomPipeMaterialSetup | CCustomBuildingDNPipeline | READ | No |
| `0x48b934` | CCustomBuildingDNPipeline::CustomPipeMaterialSetup | CCustomBuildingDNPipeline | READ | No |
| `0x48b9ac` | CCustomBuildingDNPipeline::SetFxEnvTexture | CCustomBuildingDNPipeline | READ | No |
| `0x48ba0c` | CCustomBuildingDNPipeline::GetFxEnvShininess | CCustomBuildingDNPipeline | READ | No |
| `0x48ba40` | CCustomBuildingDNPipeline::GetFxEnvTexture | CCustomBuildingDNPipeline | READ | No |
| `0x48be1c` | CCustomBuildingDNPipeline::CustomPipeRenderCB | CCustomBuildingDNPipeline | READ | No |
| `0x48e064` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48e15c` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48dc7c` | CCustomCarEnvMapPipeline::SetFxEnvScale | CCustomCarEnvMapPipeline | READ | No |
| `0x48dd48` | CCustomCarEnvMapPipeline::GetFxEnvScaleX | CCustomCarEnvMapPipeline | READ | No |
| `0x48dd78` | CCustomCarEnvMapPipeline::GetFxEnvScaleY | CCustomCarEnvMapPipeline | READ | No |
| `0x48dda8` | CCustomCarEnvMapPipeline::SetFxEnvTransScl | CCustomCarEnvMapPipeline | READ | No |
| `0x48de74` | CCustomCarEnvMapPipeline::GetFxEnvTransSclX | CCustomCarEnvMapPipeline | READ | No |
| `0x48ded4` | CCustomCarEnvMapPipeline::SetFxEnvShininess | CCustomCarEnvMapPipeline | READ | No |
| `0x48dea4` | CCustomCarEnvMapPipeline::GetFxEnvTransSclY | CCustomCarEnvMapPipeline | READ | No |
| `0x48d430` | CCustomCarEnvMapPipeline::CustomPipeRenderCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48c88c` | CCustomBuildingPipeline::SetFxEnvTexture | CCustomBuildingPipeline | READ | No |
| `0x48c8ec` | CCustomBuildingPipeline::GetFxEnvShininess | CCustomBuildingPipeline | READ | No |
| `0x48c920` | CCustomBuildingPipeline::GetFxEnvTexture | CCustomBuildingPipeline | READ | No |
| `0x48cb5c` | CCustomBuildingPipeline::GetFxEnvScaleX | CCustomBuildingPipeline | READ | No |
| `0x48cb28` | CCustomBuildingPipeline::SetFxEnvScale | CCustomBuildingPipeline | READ | No |
| `0x48cc04` | CCustomBuildingPipeline::GetFxEnvTransSclX | CCustomBuildingPipeline | READ | No |
| `0x48cb8c` | CCustomBuildingPipeline::GetFxEnvScaleY | CCustomBuildingPipeline | READ | No |
| `0x48cbd0` | CCustomBuildingPipeline::SetFxEnvTransScl | CCustomBuildingPipeline | READ | No |
| `0x48cc74` | CCustomBuildingPipeline::SetFxEnvShininess | CCustomBuildingPipeline | READ | No |
| `0x48cc34` | CCustomBuildingPipeline::GetFxEnvTransSclY | CCustomBuildingPipeline | READ | No |
| `0x48cce0` | CCustomCarEnvMapPipeline::CustomPipeMaterialSetup | CCustomCarEnvMapPipeline | READ | No |
| `0x48cd98` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48ceb8` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48cee4` | CCustomCarEnvMapPipeline::GetFxEnvShininess | CCustomCarEnvMapPipeline | READ | No |
| `0x48cf18` | CCustomCarEnvMapPipeline::GetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48c3f0` | CCustomBuildingDNPipeline::SetFxEnvScale | CCustomBuildingDNPipeline | READ | No |
| `0x48c454` | CCustomBuildingDNPipeline::GetFxEnvScaleY | CCustomBuildingDNPipeline | READ | No |
| `0x48c498` | CCustomBuildingDNPipeline::SetFxEnvTransScl | CCustomBuildingDNPipeline | READ | No |
| `0x48c424` | CCustomBuildingDNPipeline::GetFxEnvScaleX | CCustomBuildingDNPipeline | READ | No |
| `0x48c4cc` | CCustomBuildingDNPipeline::GetFxEnvTransSclX | CCustomBuildingDNPipeline | READ | No |
| `0x48c4fc` | CCustomBuildingDNPipeline::GetFxEnvTransSclY | CCustomBuildingDNPipeline | READ | No |
| `0x48c53c` | CCustomBuildingDNPipeline::SetFxEnvShininess | CCustomBuildingDNPipeline | READ | No |
| `0x48c7d8` | CCustomBuildingPipeline::CustomPipeMaterialSetup | CCustomBuildingPipeline | READ | No |
| `0x48c814` | CCustomBuildingPipeline::CustomPipeMaterialSetup | CCustomBuildingPipeline | READ | No |
