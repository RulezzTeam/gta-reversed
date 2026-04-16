# Global `safeCPUSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996080` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: safeCPUSize
// Address:  0x996080
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:40


uint safeCPUSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd50` | — | — | DATA | No |
| `0x36056c` | RQVertexBuffer::SetSafe | RQVertexBuffer | READ | No |
| `0x3605a8` | RQVertexBuffer::SetSafe | RQVertexBuffer | WRITE | No |
