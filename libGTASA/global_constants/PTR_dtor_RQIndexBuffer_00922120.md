# Global `PTR_~RQIndexBuffer_00922120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x922120` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `b8 10 36 00 00 00 00 00`

**Decoded Value:** `003610b8`

### C-like Declaration

```c
// Global Variable: PTR_~RQIndexBuffer_00922120
// Address:  0x922120
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): b8 10 36 00 00 00 00 00
// Decoded value:   003610b8

pointer PTR_~RQIndexBuffer_00922120 = 003610b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x360784` | RQIndexBuffer::Create | RQIndexBuffer | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3610b8` | RQIndexBuffer::~RQIndexBuffer | — | — | DATA | No |
