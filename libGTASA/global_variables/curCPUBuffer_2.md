# Global `curCPUBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996088` |
| **Type** | `void *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curCPUBuffer
// Address:  0x996088
// Type:     void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:160


void * curCPUBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ddf8` | — | — | DATA | No |
| `0x36087c` | RQIndexBuffer::SetSafe | RQIndexBuffer | READ | No |
| `0x3608bc` | RQIndexBuffer::SetSafe | RQIndexBuffer | READ | No |
| `0x3608f0` | RQIndexBuffer::SetSafe | RQIndexBuffer | WRITE | No |
| `0x360978` | RQ_Command_rqIndexBufferSelect | — | WRITE | No |
| `0x360a10` | RQ_Command_rqIndexBufferCPU | — | WRITE | No |
| `0x360d98` | RQ_Command_rqDrawIndexed | — | READ | No |
| `0x360dac` | RQ_Command_rqDrawIndexed | — | READ | No |
