# Global `PTR_m_gSpecMapPipeMatDataPool_0094eb58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ac 9e 00 00 00 00 00`

**Decoded Value:** `009eac20`

### C-like Declaration

```c
// Global Variable: PTR_m_gSpecMapPipeMatDataPool_0094eb58
// Address:  0x94eb58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ac 9e 00 00 00 00 00
// Decoded value:   009eac20

pointer PTR_m_gSpecMapPipeMatDataPool_0094eb58 = 009eac20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e658` | CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e6c4` | CCustomCarEnvMapPipeline::pluginSpecMatCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e7e4` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48da60` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48db40` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eac20` | — | — | — | DATA | No |
