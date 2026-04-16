# Global `priceBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdc10` |
| **Type** | `char[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** war_billing.cpp:94

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: priceBuffer
// Address:  0x9bdc10
// Type:     char[128]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_billing.cpp:94


char[128] priceBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e48` | — | — | DATA | No |
| `0x423310` | OS_BillingPurchasePrice | — | PARAM | No |
| `0x423338` | OS_BillingPurchasePrice | — | PARAM | No |
| `0x4233e8` | WarBilling_LocalizedPrice | — | PARAM | No |
| `0x423410` | WarBilling_LocalizedPrice | — | DATA | No |
