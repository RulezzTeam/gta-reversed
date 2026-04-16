# Global `ms_prices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb022a8` |
| **Type** | `ItemPrice[300]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 7200 bytes |

## Comments

**EOL Comment:** shopping.h:135

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_prices
// Address:  0xb022a8
// Type:     ItemPrice[300]
// Size:     7200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:135


ItemPrice[300] ms_prices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c2e8` | — | — | DATA | No |
| `0x52f148` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f1bc` | CShopping::FindItem | CShopping | READ | No |
| `0x52f368` | CShopping::GetPrice | CShopping | READ | No |
| `0x52f3e8` | CShopping::GetNameTag | CShopping | READ | No |
| `0x52f440` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f6a0` | CShopping::Buy | CShopping | READ | No |
| `0x52f6d8` | CShopping::Buy | CShopping | DATA | No |
| `0x52f754` | CShopping::Buy | CShopping | READ | No |
| `0x52ed54` | CShopping::LoadShop | CShopping | READ | No |
| `0x52f068` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52e82c` | CShopping::LoadPrices | CShopping | WRITE | No |
| `0x52e9b4` | CShopping::LoadPrices | CShopping | READ | No |
