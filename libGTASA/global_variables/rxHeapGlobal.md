# Global `_rxHeapGlobal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a7d8` |
| **Type** | `RxHeap *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** p2core.cpp:151

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rxHeapGlobal
// Address:  0x99a7d8
// Type:     RxHeap *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  p2core.cpp:151


RxHeap * _rxHeapGlobal;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f78` | — | — | DATA | No |
| `0x37786c` | RxHeapGetGlobalHeap | — | READ | No |
| `0x3778f8` | RxClusterSetExternalData | — | READ | No |
| `0x377974` | RxClusterSetData | — | READ | No |
| `0x3779e8` | RxClusterInitializeData | — | READ | No |
| `0x3779fc` | RxClusterInitializeData | — | READ | No |
| `0x377a58` | RxClusterResizeData | — | READ | No |
| `0x377ac0` | RxClusterDestroyData | — | READ | No |
| `0x377b90` | RxClusterLockWrite | — | READ | No |
| `0x377d98` | RxPipelineExecute | — | READ | No |
| `0x377dc0` | RxPipelineExecute | — | READ | No |
| `0x3771a8` | _rxEmbeddedPacketBetweenPipelines | — | READ | No |
| `0x377258` | _rxPacketDestroy | — | READ | No |
| `0x377350` | _rxEmbeddedPacketBetweenNodes | — | READ | No |
| `0x377418` | _rxPipelineClose | — | READ | No |
| `0x377420` | _rxPipelineClose | — | WRITE | No |
| `0x37749c` | _rxPipelineOpen | — | WRITE | No |
| `0x377548` | _rxPipelineOpen | — | READ | No |
| `0x377554` | _rxPipelineOpen | — | WRITE | No |
