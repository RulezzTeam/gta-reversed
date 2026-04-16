# Global `ms_specularMapPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ebc8` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:194

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: ms_specularMapPluginOffset
// Address:  0x95ebc8
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CustomCarEnvMapPipeline.h:194

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword ms_specularMapPluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ba8` | — | — | DATA | No |
| `0x48e8d0` | CCustomCarEnvMapPipeline::pluginSpecMatStreamWriteCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e950` | CCustomCarEnvMapPipeline::pluginSpecMatStreamGetSizeCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e008` | CCustomCarEnvMapPipeline::SetFxSpecSpecularity | CCustomCarEnvMapPipeline | READ | No |
| `0x48e114` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48e16c` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48e638` | CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e610` | CCustomCarEnvMapPipeline::pluginSpecMatConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e6ac` | CCustomCarEnvMapPipeline::pluginSpecMatCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e7ac` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48dfb4` | CCustomCarEnvMapPipeline::SetFxSpecTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48cd44` | CCustomCarEnvMapPipeline::CustomPipeMaterialSetup | CCustomCarEnvMapPipeline | READ | No |
| `0x48cf60` | CCustomCarEnvMapPipeline::GetFxSpecTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48cf3c` | CCustomCarEnvMapPipeline::GetFxSpecSpecularity | CCustomCarEnvMapPipeline | READ | No |
