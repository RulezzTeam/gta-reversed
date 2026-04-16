# Global `PTR_~RQVertexBuffer_00922100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x922100` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b0 10 36 00 00 00 00 00`

**Decoded Value:** `003610b0`

### C-like Declaration

```c
// Global Variable: PTR_~RQVertexBuffer_00922100
// Address:  0x922100
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b0 10 36 00 00 00 00 00
// Decoded value:   003610b0

pointer PTR_~RQVertexBuffer_00922100 = 003610b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x360458` | RQVertexBuffer::Create | RQVertexBuffer | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3610b0` | RQVertexBuffer::~RQVertexBuffer | — | — | DATA | No |
