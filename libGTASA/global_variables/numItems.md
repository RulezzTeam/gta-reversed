# Global `numItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f78` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDBilling.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: numItems
// Address:  0x9b4f78
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDBilling.cpp:22


int numItems;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c5a8` | — | — | DATA | No |
| `0x423020` | OS_BillingPurchaseRequest | — | READ | No |
| `0x423124` | OS_BillingIsPurchased | — | READ | No |
| `0x42324c` | OS_BillingPurchasePrice | — | READ | No |
| `0x43382c` | WarBilling_notifyChange | — | READ | No |
| `0x422bf4` | AND_BillingGetItem | — | READ | No |
| `0x422cb4` | AND_SkuChange | — | READ | No |
| `0x422d8c` | OS_BillingSubmitPurchaseIDs | — | WRITE | No |
| `0x422e48` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x41fb8c` | AND_BillingUpdate | — | READ | No |
| `0x41fbfc` | AND_BillingUpdate | — | READ | No |
| `0x41fc6c` | AND_BillingShutdown | — | WRITE | No |
| `0x41f474` | NVEventAppMain | — | WRITE | No |
