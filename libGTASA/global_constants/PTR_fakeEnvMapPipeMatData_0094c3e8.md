# Global `PTR_fakeEnvMapPipeMatData_0094c3e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c3e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 ac 9e 00 00 00 00 00`

**Decoded Value:** `009eac28`

### C-like Declaration

```c
// Global Variable: PTR_fakeEnvMapPipeMatData_0094c3e8
// Address:  0x94c3e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 ac 9e 00 00 00 00 00
// Decoded value:   009eac28

pointer PTR_fakeEnvMapPipeMatData_0094c3e8 = 009eac28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e094` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | READ | No |
| `0x48e2a0` | CCustomCarEnvMapPipeline::pluginEnvMatCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e19c` | CCustomCarEnvMapPipeline::pluginEnvMatDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e184` | CCustomCarEnvMapPipeline::pluginEnvMatConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e358` | CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48dbcc` | CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData | CCustomCarEnvMapPipeline | READ | No |
| `0x48dc88` | CCustomCarEnvMapPipeline::SetFxEnvScale | CCustomCarEnvMapPipeline | READ | No |
| `0x48ddb4` | CCustomCarEnvMapPipeline::SetFxEnvTransScl | CCustomCarEnvMapPipeline | READ | No |
| `0x48dee0` | CCustomCarEnvMapPipeline::SetFxEnvShininess | CCustomCarEnvMapPipeline | READ | No |
| `0x48cda0` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eac28` | — | — | — | DATA | No |
