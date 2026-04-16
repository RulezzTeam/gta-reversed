# Global `m_gSpecMapPipeMatDataPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac20` |
| **Type** | `CustomSpecMapPipeMaterialDataPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:195

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_gSpecMapPipeMatDataPool
// Address:  0x9eac20
// Type:     CustomSpecMapPipeMaterialDataPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarEnvMapPipeline.h:195


CustomSpecMapPipeMaterialDataPool * m_gSpecMapPipeMatDataPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb58` | — | — | DATA | No |
| `0x48e65c` | CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e6cc` | CCustomCarEnvMapPipeline::pluginSpecMatCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e7ec` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48da68` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48db48` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48dba0` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | WRITE | No |
