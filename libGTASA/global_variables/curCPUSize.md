# Global `curCPUSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996070` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:37

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curCPUSize
// Address:  0x996070
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:37


uint curCPUSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5c0` | — | — | DATA | No |
| `0x360570` | RQVertexBuffer::SetSafe | RQVertexBuffer | READ | No |
| `0x36058c` | RQVertexBuffer::SetSafe | RQVertexBuffer | READ | No |
| `0x3606e8` | RQ_Command_rqVertexBufferCPU | — | WRITE | No |
