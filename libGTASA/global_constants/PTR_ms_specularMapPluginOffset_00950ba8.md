# Global `PTR_ms_specularMapPluginOffset_00950ba8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ba8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 eb 95 00 00 00 00 00`

**Decoded Value:** `0095ebc8`

### C-like Declaration

```c
// Global Variable: PTR_ms_specularMapPluginOffset_00950ba8
// Address:  0x950ba8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 eb 95 00 00 00 00 00
// Decoded value:   0095ebc8

pointer PTR_ms_specularMapPluginOffset_00950ba8 = 0095ebc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e8cc` | CCustomCarEnvMapPipeline::pluginSpecMatStreamWriteCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e94c` | CCustomCarEnvMapPipeline::pluginSpecMatStreamGetSizeCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e004` | CCustomCarEnvMapPipeline::SetFxSpecSpecularity | CCustomCarEnvMapPipeline | READ | No |
| `0x48e110` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | READ | No |
| `0x48e630` | CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e60c` | CCustomCarEnvMapPipeline::pluginSpecMatConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e6a8` | CCustomCarEnvMapPipeline::pluginSpecMatCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e79c` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48dfac` | CCustomCarEnvMapPipeline::SetFxSpecTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48cd40` | CCustomCarEnvMapPipeline::CustomPipeMaterialSetup | CCustomCarEnvMapPipeline | READ | No |
| `0x48cf5c` | CCustomCarEnvMapPipeline::GetFxSpecTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48cf38` | CCustomCarEnvMapPipeline::GetFxSpecSpecularity | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ebc8` | — | — | — | DATA | No |
