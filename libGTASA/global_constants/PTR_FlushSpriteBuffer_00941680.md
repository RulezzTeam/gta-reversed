# Global `PTR_FlushSpriteBuffer_00941680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941680` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 9f 7e 00 00 00 00 00`

**Decoded Value:** `007e9fe8`

### C-like Declaration

```c
// Global Variable: PTR_FlushSpriteBuffer_00941680
// Address:  0x941680
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 9f 7e 00 00 00 00 00
// Decoded value:   007e9fe8

pointer PTR_FlushSpriteBuffer_00941680 = 007e9fe8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320ba4` | CSprite::FlushSpriteBuffer | CSprite | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7e9fe8` | CSprite::FlushSpriteBuffer | — | — | DATA | No |
