# Global `s_requestPurchase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdbf8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_billing.cpp:18

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_requestPurchase
// Address:  0x9bdbf8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_billing.cpp:18


_jmethodID * s_requestPurchase;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951600` | — | — | DATA | No |
| `0x4230c4` | OS_BillingPurchaseRequest | — | READ | No |
| `0x4231d0` | WarBilling_RequestPurchase | — | READ | No |
| `0x43376c` | WarBillingInit | — | WRITE | No |
