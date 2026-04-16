# Global `PTR_SetTextureAndModel_00949ad8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949ad8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 0a 64 00 00 00 00 00`

**Decoded Value:** `00640a24`

### C-like Declaration

```c
// Global Variable: PTR_SetTextureAndModel_00949ad8
// Address:  0x949ad8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 0a 64 00 00 00 00 00
// Decoded value:   00640a24

pointer PTR_SetTextureAndModel_00949ad8 = 00640a24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331454` | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x640a24` | CPedClothesDesc::SetTextureAndModel | — | — | DATA | No |
