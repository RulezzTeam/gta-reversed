# Global `PTR_curBuffer_0094bbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bbb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a250`

### C-like Declaration

```c
// Global Variable: PTR_curBuffer_0094bbb0
// Address:  0x94bbb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 a2 99 00 00 00 00 00
// Decoded value:   0099a250

pointer PTR_curBuffer_0094bbb0 = 0099a250;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36898c` | RQIndexBuffer::Delete | RQIndexBuffer | READ | No |
| `0x368670` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x36878c` | RQIndexBuffer::Set | RQIndexBuffer | READ | No |
| `0x360790` | RQIndexBuffer::Create | RQIndexBuffer | READ | No |
| `0x3680cc` | RQVertexState::Apply | RQVertexState | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a250` | — | — | — | DATA | No |
