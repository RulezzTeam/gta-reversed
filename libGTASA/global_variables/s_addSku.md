# Global `s_addSku`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdbe8` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_billing.cpp:16

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_addSku
// Address:  0x9bdbe8
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_billing.cpp:16


_jmethodID * s_addSku;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951240` | — | — | DATA | No |
| `0x43370c` | WarBillingInit | — | WRITE | No |
| `0x422e20` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x422ed0` | WarBilling_AddSku | — | READ | No |
