# Global `ms_priceModifiers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb03ec8` |
| **Type** | `PriceModifier[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** shopping.h:137

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_priceModifiers
// Address:  0xb03ec8
// Type:     PriceModifier[20]
// Size:     160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:137


PriceModifier[20] ms_priceModifiers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9511d8` | — | — | DATA | No |
| `0x680eac` | CShopping::Save | CShopping | READ | No |
| `0x680f60` | CShopping::Load | CShopping | PARAM | No |
| `0x52f0e8` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f120` | CShopping::AddPriceModifier | CShopping | DATA | No |
| `0x52f270` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f2bc` | CShopping::RemovePriceModifier | CShopping | DATA | No |
| `0x52f2c0` | CShopping::RemovePriceModifier | CShopping | WRITE | No |
| `0x52f2f0` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f33c` | CShopping::RemovePriceModifier | CShopping | DATA | No |
| `0x52f340` | CShopping::RemovePriceModifier | CShopping | WRITE | No |
| `0x52f008` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f040` | CShopping::AddPriceModifier | CShopping | DATA | No |
| `0x52e9b8` | CShopping::LoadPrices | CShopping | READ | No |
