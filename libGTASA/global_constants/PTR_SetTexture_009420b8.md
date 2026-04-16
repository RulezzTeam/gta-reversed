# Global `PTR_SetTexture_009420b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9420b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 cc 7e 00 00 00 00 00`

**Decoded Value:** `007ecce8`

### C-like Declaration

```c
// Global Variable: PTR_SetTexture_009420b8
// Address:  0x9420b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 cc 7e 00 00 00 00 00
// Decoded value:   007ecce8

pointer PTR_SetTexture_009420b8 = 007ecce8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322014` | CSprite2d::SetTexture | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ecce8` | CSprite2d::SetTexture | — | — | DATA | No |
