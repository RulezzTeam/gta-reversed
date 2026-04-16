# Global `curState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a248` |
| **Type** | `RQVertexState *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQBuffer.h:175

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curState
// Address:  0x99a248
// Type:     RQVertexState *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQBuffer.h:175


RQVertexState * curState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea60` | — | — | DATA | No |
| `0x368b34` | RQSetDescription | — | READ | No |
| `0x368c7c` | RQVertexState::Delete | RQVertexState | READ | No |
| `0x368118` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x36865c` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x36876c` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x367ee0` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x367ff4` | RQVertexState::Apply | RQVertexState | READ | No |
| `0x3680b0` | RQVertexState::Apply | RQVertexState | WRITE | No |
