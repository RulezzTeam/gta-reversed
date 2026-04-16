# Global `safeCPUBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996078` |
| **Type** | `void *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:39

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: safeCPUBuffer
// Address:  0x996078
// Type:     void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:39


void * safeCPUBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a368` | — | — | DATA | No |
| `0x36057c` | RQVertexBuffer::SetSafe | RQVertexBuffer | READ | No |
| `0x3605b0` | RQVertexBuffer::SetSafe | RQVertexBuffer | WRITE | No |
| `0x3605c0` | RQVertexBuffer::SetSafe | RQVertexBuffer | READ | No |
