# Global `PTR_billingMutex_00949e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949e80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4f68`

### C-like Declaration

```c
// Global Variable: PTR_billingMutex_00949e80
// Address:  0x949e80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 4f 9b 00 00 00 00 00
// Decoded value:   009b4f68

pointer PTR_billingMutex_00949e80 = 009b4f68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4338d4` | WarBilling_changeConnection | — | READ | No |
| `0x433878` | WarBilling_notifyChange | — | READ | No |
| `0x422c5c` | AND_ConnectionChange | — | READ | No |
| `0x422d00` | AND_SkuChange | — | READ | No |
| `0x41f9ac` | AND_BillingInit | — | READ | No |
| `0x41fb78` | AND_BillingUpdate | — | READ | No |
| `0x41fc74` | AND_BillingShutdown | — | READ | No |
| `0x41fcc0` | AND_GameServiceShutdown | — | READ | No |
| `0x41f1d4` | NVEventAppMain | — | READ | No |
| `0x41f47c` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4f68` | — | — | — | DATA | No |
