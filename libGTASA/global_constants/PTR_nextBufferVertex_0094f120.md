# Global `PTR_nextBufferVertex_0094f120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 08 e2 00 00 00 00 00`

**Decoded Value:** `00e2086c`

### C-like Declaration

```c
// Global Variable: PTR_nextBufferVertex_0094f120
// Address:  0x94f120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 08 e2 00 00 00 00 00
// Decoded value:   00e2086c

pointer PTR_nextBufferVertex_0094f120 = 00e2086c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ed3cc` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |
| `0x7ed390` | CSprite2d::IsVertexBufferFull | CSprite2d | READ | No |
| `0x7ed42c` | CSprite2d::IsVertexBufferEmpty | CSprite2d | READ | No |
| `0x7ecf70` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ecf10` | CSprite2d::InitPerFrame | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2086c` | — | — | — | DATA | No |
