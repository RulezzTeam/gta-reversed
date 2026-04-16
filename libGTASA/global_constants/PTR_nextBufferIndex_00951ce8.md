# Global `PTR_nextBufferIndex_00951ce8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ce8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 08 e2 00 00 00 00 00`

**Decoded Value:** `00e20870`

### C-like Declaration

```c
// Global Variable: PTR_nextBufferIndex_00951ce8
// Address:  0x951ce8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 08 e2 00 00 00 00 00
// Decoded value:   00e20870

pointer PTR_nextBufferIndex_00951ce8 = 00e20870;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ed3f0` | CSprite2d::RenderVertexBuffer | CSprite2d | READ | No |
| `0x7ed39c` | CSprite2d::IsVertexBufferFull | CSprite2d | READ | No |
| `0x7ed1cc` | CSprite2d::AddToBuffer | CSprite2d | READ | No |
| `0x7ecf24` | CSprite2d::InitPerFrame | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe20870` | — | — | — | DATA | No |
