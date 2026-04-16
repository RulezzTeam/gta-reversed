# Global `bufferChanged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952498` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** RQBuffer.cpp:10

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bufferChanged
// Address:  0x952498
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQBuffer.cpp:10

// Raw bytes (hex): 01
// Decoded value:   True

bool bufferChanged = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950bc0` | — | — | DATA | No |
| `0x368b60` | RQSetDescription | — | READ | No |
| `0x368c50` | RQSetDescription | — | WRITE | No |
| `0x36831c` | RQVertexBuffer::Set | RQVertexBuffer | WRITE | No |
| `0x367f1c` | RQVertexBuffer::Set | RQVertexBuffer | WRITE | No |
