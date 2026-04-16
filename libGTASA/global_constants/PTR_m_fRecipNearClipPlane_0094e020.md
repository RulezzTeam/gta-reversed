# Global `PTR_m_fRecipNearClipPlane_0094e020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 07 e2 00 00 00 00 00`

**Decoded Value:** `00e20708`

### C-like Declaration

```c
// Global Variable: PTR_m_fRecipNearClipPlane_0094e020
// Address:  0x94e020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 07 e2 00 00 00 00 00
// Decoded value:   00e20708

pointer PTR_m_fRecipNearClipPlane_0094e020 = 00e20708;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ea0e4` | CSprite::InitSpriteBuffer2D | CSprite | READ | No |
| `0x7ec9f8` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ecb54` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec138` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec424` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ec564` | CSprite::RenderOneXLUSprite2D | CSprite | READ | No |
| `0x7ec6ec` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe20708` | — | — | — | DATA | No |
