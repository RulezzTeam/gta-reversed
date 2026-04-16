# Global `PTR_s_addSku_00951240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 db 9b 00 00 00 00 00`

**Decoded Value:** `009bdbe8`

### C-like Declaration

```c
// Global Variable: PTR_s_addSku_00951240
// Address:  0x951240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 db 9b 00 00 00 00 00
// Decoded value:   009bdbe8

pointer PTR_s_addSku_00951240 = 009bdbe8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4336fc` | WarBillingInit | — | READ | No |
| `0x422ddc` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x422ec0` | WarBilling_AddSku | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bdbe8` | — | — | — | DATA | No |
