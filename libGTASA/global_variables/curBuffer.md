# Global `curBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a240` |
| **Type** | `RQVertexBuffer *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQBuffer.h:66

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curBuffer
// Address:  0x99a240
// Type:     RQVertexBuffer *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQBuffer.h:66


RQVertexBuffer * curBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b70` | — | — | DATA | No |
| `0x368130` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x368140` | RQVertexBuffer::Set | RQVertexBuffer | WRITE | No |
| `0x368340` | RQVertexBuffer::Delete | RQVertexBuffer | READ | No |
| `0x368354` | RQVertexBuffer::Delete | RQVertexBuffer | WRITE | No |
| `0x36046c` | RQVertexBuffer::Create | RQVertexBuffer | WRITE | No |
| `0x367ef8` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x367f18` | RQVertexBuffer::Set | RQVertexBuffer | WRITE | No |
| `0x3680dc` | RQVertexState::Apply | RQVertexState | WRITE | No |
