# Global `PTR_ms_priceModifiers_009511d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9511d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 3e b0 00 00 00 00 00`

**Decoded Value:** `00b03ec8`

### C-like Declaration

```c
// Global Variable: PTR_ms_priceModifiers_009511d8
// Address:  0x9511d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 3e b0 00 00 00 00 00
// Decoded value:   00b03ec8

pointer PTR_ms_priceModifiers_009511d8 = 00b03ec8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x680e9c` | CShopping::Save | CShopping | READ | No |
| `0x680f58` | CShopping::Load | CShopping | READ | No |
| `0x52f0dc` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f110` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f268` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f2b8` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f2e8` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f338` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52effc` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f030` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52e7a0` | CShopping::LoadPrices | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb03ec8` | — | — | — | DATA | No |
