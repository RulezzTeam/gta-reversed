# Global `PTR_s_initBilling_00950570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950570` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 db 9b 00 00 00 00 00`

**Decoded Value:** `009bdbf0`

### C-like Declaration

```c
// Global Variable: PTR_s_initBilling_00950570
// Address:  0x950570
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 db 9b 00 00 00 00 00
// Decoded value:   009bdbf0

pointer PTR_s_initBilling_00950570 = 009bdbf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43372c` | WarBillingInit | — | READ | No |
| `0x422e6c` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x422f0c` | WarBilling_InitBilling | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bdbf0` | — | — | — | DATA | No |
