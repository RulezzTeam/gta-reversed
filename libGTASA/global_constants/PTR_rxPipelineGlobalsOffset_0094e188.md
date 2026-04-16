# Global `PTR__rxPipelineGlobalsOffset_0094e188`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e188` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 a7 99 00 00 00 00 00`

**Decoded Value:** `0099a778`

### C-like Declaration

```c
// Global Variable: PTR__rxPipelineGlobalsOffset_0094e188
// Address:  0x94e188
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 a7 99 00 00 00 00 00
// Decoded value:   0099a778

pointer PTR__rxPipelineGlobalsOffset_0094e188 = 0099a778;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37bf48` | RxRenderStateVectorSetDefaultRenderStateVector | — | READ | No |
| `0x3798a8` | _NodeCreate | — | READ | No |
| `0x3c98c0` | RpAtomicSetDefaultPipeline | — | READ | No |
| `0x3c9890` | RpWorldSetDefaultSectorPipeline | — | READ | No |
| `0x3c98f0` | RpMaterialSetDefaultPipeline | — | READ | No |
| `0x3b9b2c` | AtomicDefaultRenderCallBack | — | READ | No |
| `0x3792f4` | RxPipelineClone | — | READ | No |
| `0x3795ec` | RxLockedPipeAddFragment | — | READ | No |
| `0x378f94` | RxPipelineLock | — | READ | No |
| `0x3787e4` | RxLockedPipeUnlock | — | READ | No |
| `0x377e48` | RxPipelineCreate | — | READ | No |
| `0x377f14` | _rxPipelineDestroy | — | READ | No |
| `0x3773f0` | _rxPipelineClose | — | READ | No |
| `0x3774d4` | _rxPipelineOpen | — | READ | No |
| `0x37760c` | PipelineNodeDestroy | — | READ | No |
| `0x3768b4` | _rwRenderPipelineOpen | — | READ | No |
| `0x3c5af8` | _rpSectorDefaultRenderCallBack | — | READ | No |
| `0x3cdbb0` | _rpCreatePlatformWorldSectorPipelines | — | READ | No |
| `0x3cdc0c` | _rpDestroyPlatformWorldSectorPipelines | — | READ | No |
| `0x3cdca0` | _rpCreatePlatformAtomicPipelines | — | READ | No |
| `0x3cdd04` | _rpDestroyPlatformAtomicPipelines | — | READ | No |
| `0x37c030` | RxRenderStateVectorGetDefaultRenderStateVector | — | READ | No |
| `0x37c134` | RxRenderStateVectorCreate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a778` | — | — | — | DATA | No |
