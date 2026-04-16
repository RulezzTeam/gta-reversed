# Global `s_data\shopping.dat_0084426d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84426d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 61 74 61 5c 73 68 6f 70 70 69 6e 67 2e 64 61 74 00`

**Decoded Value:** `data\\shopping.dat`

### C-like Declaration

```c
// Global Variable: s_data\shopping.dat_0084426d
// Address:  0x84426d
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 61 74 61 5c 73 68 6f 70 70 69 6e 67 2e 64 61 74 00
// Decoded value:   data\shopping.dat

const char* s_data\shopping.dat_0084426d = "data\\shopping.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52eb80` | CShopping::LoadShop | CShopping | PARAM | No |
| `0x52e094` | CShopping::LoadStats | CShopping | PARAM | No |
| `0x52e754` | CShopping::LoadPrices | CShopping | PARAM | No |
