# Global `PTR_SetTextureAndModel_00946678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 0a 64 00 00 00 00 00`

**Decoded Value:** `00640a88`

### C-like Declaration

```c
// Global Variable: PTR_SetTextureAndModel_00946678
// Address:  0x946678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 0a 64 00 00 00 00 00
// Decoded value:   00640a88

pointer PTR_SetTextureAndModel_00946678 = 00640a88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ab94` | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x640a88` | CPedClothesDesc::SetTextureAndModel | — | — | DATA | No |
