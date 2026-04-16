# Global `s_setBillingKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdc08` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_billing.cpp:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_setBillingKey
// Address:  0x9bdc08
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_billing.cpp:20


_jmethodID * s_setBillingKey;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9513d8` | — | — | DATA | No |
| `0x4337c8` | WarBillingInit | — | WRITE | No |
| `0x422f6c` | OS_BillingSetKey | — | READ | No |
| `0x422fd4` | WarBilling_SetBillingKey | — | READ | No |
