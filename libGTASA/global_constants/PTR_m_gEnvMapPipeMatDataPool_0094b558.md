# Global `PTR_m_gEnvMapPipeMatDataPool_0094b558`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b558` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 ac 9e 00 00 00 00 00`

**Decoded Value:** `009eac10`

### C-like Declaration

```c
// Global Variable: PTR_m_gEnvMapPipeMatDataPool_0094b558
// Address:  0x94b558
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 ac 9e 00 00 00 00 00
// Decoded value:   009eac10

pointer PTR_m_gEnvMapPipeMatDataPool_0094b558 = 009eac10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e214` | CCustomCarEnvMapPipeline::pluginEnvMatCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e1b0` | CCustomCarEnvMapPipeline::pluginEnvMatDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e374` | CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d938` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48da8c` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48dbdc` | CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData | CCustomCarEnvMapPipeline | READ | No |
| `0x48dcb0` | CCustomCarEnvMapPipeline::SetFxEnvScale | CCustomCarEnvMapPipeline | READ | No |
| `0x48dddc` | CCustomCarEnvMapPipeline::SetFxEnvTransScl | CCustomCarEnvMapPipeline | READ | No |
| `0x48df0c` | CCustomCarEnvMapPipeline::SetFxEnvShininess | CCustomCarEnvMapPipeline | READ | No |
| `0x48ce84` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48cdc0` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eac10` | — | — | — | DATA | No |
