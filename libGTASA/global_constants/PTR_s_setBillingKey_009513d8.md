# Global `PTR_s_setBillingKey_009513d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9513d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 dc 9b 00 00 00 00 00`

**Decoded Value:** `009bdc08`

### C-like Declaration

```c
// Global Variable: PTR_s_setBillingKey_009513d8
// Address:  0x9513d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 dc 9b 00 00 00 00 00
// Decoded value:   009bdc08

pointer PTR_s_setBillingKey_009513d8 = 009bdc08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4337b8` | WarBillingInit | — | READ | No |
| `0x422f5c` | OS_BillingSetKey | — | READ | No |
| `0x422fc4` | WarBilling_SetBillingKey | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bdc08` | — | — | — | DATA | No |
