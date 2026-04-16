# Global `curBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a250` |
| **Type** | `RQIndexBuffer *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQBuffer.h:122

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curBuffer
// Address:  0x99a250
// Type:     RQIndexBuffer *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQBuffer.h:122


RQIndexBuffer * curBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bbb0` | — | — | DATA | No |
| `0x368994` | RQIndexBuffer::Delete | RQIndexBuffer | READ | No |
| `0x3689a8` | RQIndexBuffer::Delete | RQIndexBuffer | WRITE | No |
| `0x368674` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x368688` | RQIndexBuffer::Set | RQIndexBuffer | WRITE | No |
| `0x368790` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x3687a0` | RQIndexBuffer::Set | RQIndexBuffer | WRITE | No |
| `0x360798` | RQIndexBuffer::Create | RQIndexBuffer | WRITE | No |
| `0x3680e0` | RQVertexState::Apply | RQVertexState | WRITE | No |
