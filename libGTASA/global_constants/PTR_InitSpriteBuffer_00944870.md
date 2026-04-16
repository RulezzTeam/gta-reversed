# Global `PTR_InitSpriteBuffer_00944870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 a0 7e 00 00 00 00 00`

**Decoded Value:** `007ea094`

### C-like Declaration

```c
// Global Variable: PTR_InitSpriteBuffer_00944870
// Address:  0x944870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 a0 7e 00 00 00 00 00
// Decoded value:   007ea094

pointer PTR_InitSpriteBuffer_00944870 = 007ea094;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326f84` | CSprite::InitSpriteBuffer | CSprite | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ea094` | CSprite::InitSpriteBuffer | — | — | DATA | No |
