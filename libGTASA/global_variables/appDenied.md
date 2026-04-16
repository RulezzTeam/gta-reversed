# Global `appDenied`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f80` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ANDBilling.cpp:9

**Plate Comment:** appDenied

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: appDenied
// Address:  0x9b4f80
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDBilling.cpp:9


bool appDenied;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4338f0` | WarBilling_changeConnection | — | WRITE | No |
| `0x423090` | OS_BillingPurchaseRequest | — | READ | No |
| `0x42323c` | OS_BillingPurchasePrice | — | READ | No |
| `0x423430` | OS_BillingConnectionStatus | — | READ | No |
| `0x422c7c` | AND_ConnectionChange | — | WRITE | No |
