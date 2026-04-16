# Global `PTR_curState_0094ea60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a248`

### C-like Declaration

```c
// Global Variable: PTR_curState_0094ea60
// Address:  0x94ea60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 a2 99 00 00 00 00 00
// Decoded value:   0099a248

pointer PTR_curState_0094ea60 = 0099a248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x368b2c` | RQSetDescription | — | READ | No |
| `0x368c74` | RQVertexState::Delete | RQVertexState | READ | No |
| `0x368108` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x368654` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x36875c` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x367ed8` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x367fec` | RQVertexState::Apply | RQVertexState | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a248` | — | — | — | DATA | No |
