# Global `PTR_curBuffer_00951b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a240`

### C-like Declaration

```c
// Global Variable: PTR_curBuffer_00951b70
// Address:  0x951b70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 a2 99 00 00 00 00 00
// Decoded value:   0099a240

pointer PTR_curBuffer_00951b70 = 0099a240;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36812c` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x368338` | RQVertexBuffer::Delete | RQVertexBuffer | READ | No |
| `0x360464` | RQVertexBuffer::Create | RQVertexBuffer | READ | No |
| `0x367ef4` | RQVertexBuffer::Set | RQVertexBuffer | READ | No |
| `0x3680c8` | RQVertexState::Apply | RQVertexState | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a240` | — | — | — | DATA | No |
