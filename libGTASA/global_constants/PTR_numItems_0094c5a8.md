# Global `PTR_numItems_0094c5a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c5a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4f78`

### C-like Declaration

```c
// Global Variable: PTR_numItems_0094c5a8
// Address:  0x94c5a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 4f 9b 00 00 00 00 00
// Decoded value:   009b4f78

pointer PTR_numItems_0094c5a8 = 009b4f78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423018` | OS_BillingPurchaseRequest | — | READ | No |
| `0x42311c` | OS_BillingIsPurchased | — | READ | No |
| `0x423248` | OS_BillingPurchasePrice | — | READ | No |
| `0x433824` | WarBilling_notifyChange | — | READ | No |
| `0x422bec` | AND_BillingGetItem | — | READ | No |
| `0x422ca8` | AND_SkuChange | — | READ | No |
| `0x422d80` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x41fb88` | AND_BillingUpdate | — | READ | No |
| `0x41fc68` | AND_BillingShutdown | — | READ | No |
| `0x41f470` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4f78` | — | — | — | DATA | No |
