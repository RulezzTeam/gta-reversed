# Global `PTR_SetPlayerHasBought_0093da28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93da28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 02 53 00 00 00 00 00`

**Decoded Value:** `00530260`

### C-like Declaration

```c
// Global Variable: PTR_SetPlayerHasBought_0093da28
// Address:  0x93da28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 02 53 00 00 00 00 00
// Decoded value:   00530260

pointer PTR_SetPlayerHasBought_0093da28 = 00530260;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3192f4` | CShopping::SetPlayerHasBought | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530260` | CShopping::SetPlayerHasBought | — | — | DATA | No |
