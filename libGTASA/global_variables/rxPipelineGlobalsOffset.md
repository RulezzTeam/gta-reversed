# Global `_rxPipelineGlobalsOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a778` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bapipe.cpp:69

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rxPipelineGlobalsOffset
// Address:  0x99a778
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  bapipe.cpp:69


sdword _rxPipelineGlobalsOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 40 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e188` | — | — | DATA | No |
| `0x37bf50` | RxRenderStateVectorSetDefaultRenderStateVector | — | READ | No |
| `0x3798b0` | _NodeCreate | — | READ | No |
| `0x37991c` | _NodeCreate | — | READ | No |
| `0x3c98c8` | RpAtomicSetDefaultPipeline | — | READ | No |
| `0x3c9898` | RpWorldSetDefaultSectorPipeline | — | READ | No |
| `0x3c98f8` | RpMaterialSetDefaultPipeline | — | READ | No |
| `0x3b9b34` | AtomicDefaultRenderCallBack | — | READ | No |
| `0x379304` | RxPipelineClone | — | READ | No |
| `0x379378` | RxPipelineClone | — | READ | No |
| `0x3795f8` | RxLockedPipeAddFragment | — | READ | No |
| `0x378fa0` | RxPipelineLock | — | READ | No |
| `0x378fd8` | RxPipelineLock | — | READ | No |
| `0x379048` | RxPipelineLock | — | READ | No |
| `0x3787f4` | RxLockedPipeUnlock | — | READ | No |
| `0x378a78` | RxLockedPipeUnlock | — | READ | No |
| `0x378d28` | RxLockedPipeUnlock | — | READ | No |
| `0x378d94` | RxLockedPipeUnlock | — | READ | No |
| `0x377e50` | RxPipelineCreate | — | READ | No |
| `0x377f24` | _rxPipelineDestroy | — | READ | No |
| `0x3773f8` | _rxPipelineClose | — | READ | No |
| `0x377408` | _rxPipelineClose | — | READ | No |
| `0x3774dc` | _rxPipelineOpen | — | READ | No |
| `0x3774e8` | _rxPipelineOpen | — | READ | No |
| `0x37750c` | _rxPipelineOpen | — | READ | No |
| `0x377520` | _rxPipelineOpen | — | READ | No |
| `0x377534` | _rxPipelineOpen | — | READ | No |
| `0x377618` | PipelineNodeDestroy | — | READ | No |
| `0x377668` | PipelineNodeDestroy | — | READ | No |
| `0x3768bc` | _rwRenderPipelineOpen | — | WRITE | No |
| `0x3c5afc` | _rpSectorDefaultRenderCallBack | — | READ | No |
| `0x3cdbbc` | _rpCreatePlatformWorldSectorPipelines | — | READ | No |
| `0x3cdc14` | _rpDestroyPlatformWorldSectorPipelines | — | READ | No |
| `0x3cdc2c` | _rpDestroyPlatformWorldSectorPipelines | — | READ | No |
| `0x3cdcac` | _rpCreatePlatformAtomicPipelines | — | READ | No |
| `0x3cdd0c` | _rpDestroyPlatformAtomicPipelines | — | READ | No |
| `0x3cdd24` | _rpDestroyPlatformAtomicPipelines | — | READ | No |
| `0x37c034` | RxRenderStateVectorGetDefaultRenderStateVector | — | READ | No |
| `0x37c138` | RxRenderStateVectorCreate | — | READ | No |
