# Global `m_gEnvMapPipeMatDataPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac10` |
| **Type** | `CustomEnvMapPipeMaterialDataPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:187

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_gEnvMapPipeMatDataPool
// Address:  0x9eac10
// Type:     CustomEnvMapPipeMaterialDataPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarEnvMapPipeline.h:187


CustomEnvMapPipeMaterialDataPool * m_gEnvMapPipeMatDataPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b558` | — | — | DATA | No |
| `0x48e21c` | CCustomCarEnvMapPipeline::pluginEnvMatCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e1b4` | CCustomCarEnvMapPipeline::pluginEnvMatDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e37c` | CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d940` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48da90` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48dae8` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48dbe4` | CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData | CCustomCarEnvMapPipeline | READ | No |
| `0x48dcb8` | CCustomCarEnvMapPipeline::SetFxEnvScale | CCustomCarEnvMapPipeline | READ | No |
| `0x48dde4` | CCustomCarEnvMapPipeline::SetFxEnvTransScl | CCustomCarEnvMapPipeline | READ | No |
| `0x48df14` | CCustomCarEnvMapPipeline::SetFxEnvShininess | CCustomCarEnvMapPipeline | READ | No |
| `0x48ce88` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
| `0x48cdc8` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
