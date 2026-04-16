# Global `fakeEnvMapPipeMatData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eac28` |
| **Type** | `CustomEnvMapPipeMaterialData` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** CustomCarEnvMapPipeline.h:188

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fakeEnvMapPipeMatData
// Address:  0x9eac28
// Type:     CustomEnvMapPipeMaterialData
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CustomCarEnvMapPipeline.h:188


CustomEnvMapPipeMaterialData fakeEnvMapPipeMatData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3e8` | — | — | DATA | No |
| `0x48e0a4` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | WRITE | No |
| `0x48e2a4` | CCustomCarEnvMapPipeline::pluginEnvMatCopyConstructorCB | CCustomCarEnvMapPipeline | DATA | No |
| `0x48e188` | CCustomCarEnvMapPipeline::pluginEnvMatConstructorCB | CCustomCarEnvMapPipeline | DATA | No |
| `0x48e364` | CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB | CCustomCarEnvMapPipeline | PARAM | No |
| `0x48e3fc` | CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB | CCustomCarEnvMapPipeline | DATA | No |
| `0x48dc54` | CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData | CCustomCarEnvMapPipeline | READ | No |
| `0x48dd28` | CCustomCarEnvMapPipeline::SetFxEnvScale | CCustomCarEnvMapPipeline | READ | No |
| `0x48de54` | CCustomCarEnvMapPipeline::SetFxEnvTransScl | CCustomCarEnvMapPipeline | READ | No |
| `0x48df84` | CCustomCarEnvMapPipeline::SetFxEnvShininess | CCustomCarEnvMapPipeline | READ | No |
| `0x48cebc` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | DATA | No |
| `0x48ce38` | CCustomCarEnvMapPipeline::SetFxEnvTexture | CCustomCarEnvMapPipeline | READ | No |
