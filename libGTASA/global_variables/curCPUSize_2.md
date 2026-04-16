# Global `curCPUSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996090` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2Buffer.cpp:161

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curCPUSize
// Address:  0x996090
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Buffer.cpp:161


uint curCPUSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f650` | — | — | DATA | No |
| `0x36089c` | RQIndexBuffer::SetSafe | RQIndexBuffer | READ | No |
| `0x3608b8` | RQIndexBuffer::SetSafe | RQIndexBuffer | READ | No |
| `0x360a14` | RQ_Command_rqIndexBufferCPU | — | WRITE | No |
