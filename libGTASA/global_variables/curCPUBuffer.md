# Global `curCPUBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996068` |
| **Type** | `void *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curCPUBuffer
// Address:  0x996068
// Type:     void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:36


void * curCPUBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cff8` | — | — | DATA | No |
| `0x360ca0` | RQ_Command_rqSetVertexDescription | — | READ | No |
| `0x360dbc` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360f48` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360f1c` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360ef0` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360ec4` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360e98` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360e6c` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360550` | RQVertexBuffer::SetSafe | RQVertexBuffer | READ | No |
| `0x360590` | RQVertexBuffer::SetSafe | RQVertexBuffer | READ | No |
| `0x3605c4` | RQVertexBuffer::SetSafe | RQVertexBuffer | WRITE | No |
| `0x360640` | RQ_Command_rqVertexBufferSelect | — | WRITE | No |
| `0x3606e4` | RQ_Command_rqVertexBufferCPU | — | WRITE | No |
