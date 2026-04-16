# Global `PTR_ms_numPrices_00951ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ac0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 22 b0 00 00 00 00 00`

**Decoded Value:** `00b0229c`

### C-like Declaration

```c
// Global Variable: PTR_ms_numPrices_00951ac0
// Address:  0x951ac0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 22 b0 00 00 00 00 00
// Decoded value:   00b0229c

pointer PTR_ms_numPrices_00951ac0 = 00b0229c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52f128` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f19c` | CShopping::FindItem | CShopping | READ | No |
| `0x52f34c` | CShopping::GetPrice | CShopping | READ | No |
| `0x52f3cc` | CShopping::GetNameTag | CShopping | READ | No |
| `0x52f424` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f680` | CShopping::Buy | CShopping | READ | No |
| `0x52ed14` | CShopping::LoadShop | CShopping | READ | No |
| `0x52f048` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52e01c` | CShopping::Init | CShopping | READ | No |
| `0x52e738` | CShopping::LoadPrices | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb0229c` | — | — | — | DATA | No |
