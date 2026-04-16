# Global `PTR_RenderVertexBuffer_00941438`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941438` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc d3 7e 00 00 00 00 00`

**Decoded Value:** `007ed3bc`

### C-like Declaration

```c
// Global Variable: PTR_RenderVertexBuffer_00941438
// Address:  0x941438
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc d3 7e 00 00 00 00 00
// Decoded value:   007ed3bc

pointer PTR_RenderVertexBuffer_00941438 = 007ed3bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320714` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ed3bc` | CSprite2d::RenderVertexBuffer | — | — | DATA | No |
