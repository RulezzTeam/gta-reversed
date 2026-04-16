# Global `appUsesBilling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f7d` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** appUsesBilling

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: appUsesBilling
// Address:  0x9b4f7d
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 appUsesBilling;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42307c` | OS_BillingPurchaseRequest | — | READ | No |
| `0x423228` | OS_BillingPurchasePrice | — | READ | No |
| `0x423420` | OS_BillingConnectionStatus | — | READ | No |
| `0x422dd0` | OS_BillingSubmitPurchaseIDs | — | WRITE | No |
| `0x422e60` | OS_BillingSubmitPurchaseIDs | — | WRITE | No |
| `0x41fb48` | AND_BillingUpdate | — | READ | No |
