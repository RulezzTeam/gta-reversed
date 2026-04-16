# Global `PTR_LoadShop_00944030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 eb 52 00 00 00 00 00`

**Decoded Value:** `0052eb04`

### C-like Declaration

```c
// Global Variable: PTR_LoadShop_00944030
// Address:  0x944030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 eb 52 00 00 00 00 00
// Decoded value:   0052eb04

pointer PTR_LoadShop_00944030 = 0052eb04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325f04` | CShopping::LoadShop | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x52eb04` | CShopping::LoadShop | — | — | DATA | No |
