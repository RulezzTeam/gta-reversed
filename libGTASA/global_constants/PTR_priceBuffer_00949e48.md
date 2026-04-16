# Global `PTR_priceBuffer_00949e48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949e48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 dc 9b 00 00 00 00 00`

**Decoded Value:** `009bdc10`

### C-like Declaration

```c
// Global Variable: PTR_priceBuffer_00949e48
// Address:  0x949e48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 dc 9b 00 00 00 00 00
// Decoded value:   009bdc10

pointer PTR_priceBuffer_00949e48 = 009bdc10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423304` | OS_BillingPurchasePrice | — | READ | No |
| `0x4233dc` | WarBilling_LocalizedPrice | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bdc10` | — | — | — | DATA | No |
