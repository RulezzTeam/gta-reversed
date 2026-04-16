# Global `PTR_m_f2DNearScreenZ_0094ed38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ed38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 07 e2 00 00 00 00 00`

**Decoded Value:** `00e20700`

### C-like Declaration

```c
// Global Variable: PTR_m_f2DNearScreenZ_0094ed38
// Address:  0x94ed38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 07 e2 00 00 00 00 00
// Decoded value:   00e20700

pointer PTR_m_f2DNearScreenZ_0094ed38 = 00e20700;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ea0f8` | CSprite::InitSpriteBuffer2D | CSprite | READ | No |
| `0x7ea0a4` | CSprite::InitSpriteBuffer | CSprite | READ | No |
| `0x7ec9f4` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ecb38` | CSprite::RenderOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |
| `0x7ec134` | CSprite::RenderBufferedOneXLUSprite2D | CSprite | READ | No |
| `0x7ec41c` | CSprite::Set4Vertices2D | CSprite | READ | No |
| `0x7ec548` | CSprite::RenderOneXLUSprite2D | CSprite | READ | No |
| `0x7ec6e4` | CSprite::RenderBufferedOneXLUSprite2D_Rotate_Dimension | CSprite | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe20700` | — | — | — | DATA | No |
