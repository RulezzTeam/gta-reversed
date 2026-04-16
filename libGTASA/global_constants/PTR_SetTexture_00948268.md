# Global `PTR_SetTexture_00948268`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948268` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 ce 7e 00 00 00 00 00`

**Decoded Value:** `007ece54`

### C-like Declaration

```c
// Global Variable: PTR_SetTexture_00948268
// Address:  0x948268
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 ce 7e 00 00 00 00 00
// Decoded value:   007ece54

pointer PTR_SetTexture_00948268 = 007ece54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e374` | CSprite2d::SetTexture | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ece54` | CSprite2d::SetTexture | — | — | DATA | No |
