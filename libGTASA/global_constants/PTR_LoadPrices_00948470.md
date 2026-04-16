# Global `PTR_LoadPrices_00948470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948470` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 e6 52 00 00 00 00 00`

**Decoded Value:** `0052e6c0`

### C-like Declaration

```c
// Global Variable: PTR_LoadPrices_00948470
// Address:  0x948470
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 e6 52 00 00 00 00 00
// Decoded value:   0052e6c0

pointer PTR_LoadPrices_00948470 = 0052e6c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e784` | CShopping::LoadPrices | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x52e6c0` | CShopping::LoadPrices | — | — | DATA | No |
