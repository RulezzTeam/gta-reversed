# Global `m_gEnvMapPipeAtmDataPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac18` |
| **Type** | `CustomEnvMapPipeAtomicDataPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:192

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_gEnvMapPipeAtmDataPool
// Address:  0x9eac18
// Type:     CustomEnvMapPipeAtomicDataPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarEnvMapPipeline.h:192


CustomEnvMapPipeAtomicDataPool * m_gEnvMapPipeAtmDataPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2b0` | — | — | DATA | No |
| `0x48e990` | CCustomCarEnvMapPipeline::AllocEnvMapPipeAtomicData | CCustomCarEnvMapPipeline | READ | No |
| `0x48e500` | CCustomCarEnvMapPipeline::pluginEnvAtmDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e574` | CCustomCarEnvMapPipeline::pluginEnvAtmCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d9d4` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48daec` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48db44` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | WRITE | No |
