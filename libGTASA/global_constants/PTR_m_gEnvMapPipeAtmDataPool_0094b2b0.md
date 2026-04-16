# Global `PTR_m_gEnvMapPipeAtmDataPool_0094b2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b2b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 ac 9e 00 00 00 00 00`

**Decoded Value:** `009eac18`

### C-like Declaration

```c
// Global Variable: PTR_m_gEnvMapPipeAtmDataPool_0094b2b0
// Address:  0x94b2b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 ac 9e 00 00 00 00 00
// Decoded value:   009eac18

pointer PTR_m_gEnvMapPipeAtmDataPool_0094b2b0 = 009eac18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48e988` | CCustomCarEnvMapPipeline::AllocEnvMapPipeAtomicData | CCustomCarEnvMapPipeline | READ | No |
| `0x48e4fc` | CCustomCarEnvMapPipeline::pluginEnvAtmDestructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48e56c` | CCustomCarEnvMapPipeline::pluginEnvAtmCopyConstructorCB | CCustomCarEnvMapPipeline | READ | No |
| `0x48d9cc` | CCustomCarEnvMapPipeline::CreatePipe | CCustomCarEnvMapPipeline | READ | No |
| `0x48dae4` | CCustomCarEnvMapPipeline::DestroyPipe | CCustomCarEnvMapPipeline | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eac18` | — | — | — | DATA | No |
