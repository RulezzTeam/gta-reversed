# Global `PTR_curCPUBuffer_0094ddf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ddf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 60 99 00 00 00 00 00`

**Decoded Value:** `00996088`

### C-like Declaration

```c
// Global Variable: PTR_curCPUBuffer_0094ddf8
// Address:  0x94ddf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 60 99 00 00 00 00 00
// Decoded value:   00996088

pointer PTR_curCPUBuffer_0094ddf8 = 00996088;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x360878` | RQIndexBuffer::SetSafe | RQIndexBuffer | READ | No |
| `0x360974` | RQ_Command_rqIndexBufferSelect | — | READ | No |
| `0x3609ec` | RQ_Command_rqIndexBufferCPU | — | READ | No |
| `0x360d94` | RQ_Command_rqDrawIndexed | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x996088` | — | — | — | DATA | No |
