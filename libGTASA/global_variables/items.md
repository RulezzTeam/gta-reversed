# Global `items`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f70` |
| **Type** | `ANDBillingItem *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDBilling.cpp:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: items
// Address:  0x9b4f70
// Type:     ANDBillingItem *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDBilling.cpp:21


ANDBillingItem * items;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e190` | — | — | DATA | No |
| `0x423038` | OS_BillingPurchaseRequest | — | READ | No |
| `0x42313c` | OS_BillingIsPurchased | — | READ | No |
| `0x423264` | OS_BillingPurchasePrice | — | READ | No |
| `0x433844` | WarBilling_notifyChange | — | READ | No |
| `0x422c0c` | AND_BillingGetItem | — | READ | No |
| `0x422ccc` | AND_SkuChange | — | READ | No |
| `0x422d88` | OS_BillingSubmitPurchaseIDs | — | WRITE | No |
| `0x422da4` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x422df0` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x41fbb0` | AND_BillingUpdate | — | READ | No |
| `0x41fc54` | AND_BillingShutdown | — | READ | No |
| `0x41fc60` | AND_BillingShutdown | — | WRITE | No |
| `0x41f45c` | NVEventAppMain | — | READ | No |
| `0x41f468` | NVEventAppMain | — | WRITE | No |
