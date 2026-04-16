# Global `PTR__rxHeapGlobal_00951f78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 a7 99 00 00 00 00 00`

**Decoded Value:** `0099a7d8`

### C-like Declaration

```c
// Global Variable: PTR__rxHeapGlobal_00951f78
// Address:  0x951f78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 a7 99 00 00 00 00 00
// Decoded value:   0099a7d8

pointer PTR__rxHeapGlobal_00951f78 = 0099a7d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x377868` | RxHeapGetGlobalHeap | — | READ | No |
| `0x3778f0` | RxClusterSetExternalData | — | READ | No |
| `0x37796c` | RxClusterSetData | — | READ | No |
| `0x3779e4` | RxClusterInitializeData | — | READ | No |
| `0x3779f4` | RxClusterInitializeData | — | READ | No |
| `0x377a48` | RxClusterResizeData | — | READ | No |
| `0x377ab8` | RxClusterDestroyData | — | READ | No |
| `0x377b88` | RxClusterLockWrite | — | READ | No |
| `0x377d94` | RxPipelineExecute | — | READ | No |
| `0x377db4` | RxPipelineExecute | — | READ | No |
| `0x377188` | _rxEmbeddedPacketBetweenPipelines | — | READ | No |
| `0x377238` | _rxPacketDestroy | — | READ | No |
| `0x37734c` | _rxEmbeddedPacketBetweenNodes | — | READ | No |
| `0x377414` | _rxPipelineClose | — | READ | No |
| `0x377498` | _rxPipelineOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a7d8` | — | — | — | DATA | No |
