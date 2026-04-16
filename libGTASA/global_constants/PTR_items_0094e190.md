# Global `PTR_items_0094e190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e190` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4f70`

### C-like Declaration

```c
// Global Variable: PTR_items_0094e190
// Address:  0x94e190
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 4f 9b 00 00 00 00 00
// Decoded value:   009b4f70

pointer PTR_items_0094e190 = 009b4f70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423030` | OS_BillingPurchaseRequest | — | READ | No |
| `0x423134` | OS_BillingIsPurchased | — | READ | No |
| `0x42325c` | OS_BillingPurchasePrice | — | READ | No |
| `0x43383c` | WarBilling_notifyChange | — | READ | No |
| `0x422c04` | AND_BillingGetItem | — | READ | No |
| `0x422cc4` | AND_SkuChange | — | READ | No |
| `0x422d7c` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x41fb9c` | AND_BillingUpdate | — | READ | No |
| `0x41fc50` | AND_BillingShutdown | — | READ | No |
| `0x41f458` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4f70` | — | — | — | DATA | No |
