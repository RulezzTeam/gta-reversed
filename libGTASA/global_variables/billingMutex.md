# Global `billingMutex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f68` |
| **Type** | `OSMutex` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDBilling.cpp:11

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: billingMutex
// Address:  0x9b4f68
// Type:     OSMutex
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDBilling.cpp:11


void * billingMutex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949e80` | — | — | DATA | No |
| `0x4338e4` | WarBilling_changeConnection | — | READ | No |
| `0x4338f4` | WarBilling_changeConnection | — | READ | No |
| `0x43387c` | WarBilling_notifyChange | — | READ | No |
| `0x433890` | WarBilling_notifyChange | — | READ | No |
| `0x422c64` | AND_ConnectionChange | — | READ | No |
| `0x422c80` | AND_ConnectionChange | — | READ | No |
| `0x422d04` | AND_SkuChange | — | READ | No |
| `0x422d18` | AND_SkuChange | — | READ | No |
| `0x41f9b4` | AND_BillingInit | — | WRITE | No |
| `0x41fb7c` | AND_BillingUpdate | — | READ | No |
| `0x41fc10` | AND_BillingUpdate | — | READ | No |
| `0x41fc78` | AND_BillingShutdown | — | READ | No |
| `0x41fc9c` | AND_BillingShutdown | — | WRITE | No |
| `0x41fcc4` | AND_GameServiceShutdown | — | READ | No |
| `0x41f1dc` | NVEventAppMain | — | WRITE | No |
| `0x41f484` | NVEventAppMain | — | READ | No |
| `0x41f4ac` | NVEventAppMain | — | WRITE | No |
| `0x41f4b4` | NVEventAppMain | — | READ | No |
