# Global `s_localizedPrice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdc00` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_billing.cpp:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_localizedPrice
// Address:  0x9bdc00
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_billing.cpp:19


_jmethodID * s_localizedPrice;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951508` | — | — | DATA | No |
| `0x4232c0` | OS_BillingPurchasePrice | — | READ | No |
| `0x423398` | WarBilling_LocalizedPrice | — | READ | No |
| `0x43379c` | WarBillingInit | — | WRITE | No |
