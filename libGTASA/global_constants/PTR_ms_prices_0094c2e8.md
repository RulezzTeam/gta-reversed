# Global `PTR_ms_prices_0094c2e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c2e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 22 b0 00 00 00 00 00`

**Decoded Value:** `00b022a8`

### C-like Declaration

```c
// Global Variable: PTR_ms_prices_0094c2e8
// Address:  0x94c2e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 22 b0 00 00 00 00 00
// Decoded value:   00b022a8

pointer PTR_ms_prices_0094c2e8 = 00b022a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52f13c` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f1b4` | CShopping::FindItem | CShopping | READ | No |
| `0x52f360` | CShopping::GetPrice | CShopping | READ | No |
| `0x52f394` | CShopping::GetPrice | CShopping | READ | No |
| `0x52f3e0` | CShopping::GetNameTag | CShopping | READ | No |
| `0x52f40c` | CShopping::GetNameTag | CShopping | READ | No |
| `0x52f438` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f470` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f488` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f698` | CShopping::Buy | CShopping | READ | No |
| `0x52f6c4` | CShopping::Buy | CShopping | READ | No |
| `0x52f74c` | CShopping::Buy | CShopping | READ | No |
| `0x52fbac` | CShopping::Buy | CShopping | READ | No |
| `0x52fab8` | CShopping::Buy | CShopping | READ | No |
| `0x52fa1c` | CShopping::Buy | CShopping | READ | No |
| `0x52f984` | CShopping::Buy | CShopping | READ | No |
| `0x52ed34` | CShopping::LoadShop | CShopping | READ | No |
| `0x52f05c` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52e798` | CShopping::LoadPrices | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb022a8` | — | — | — | DATA | No |
