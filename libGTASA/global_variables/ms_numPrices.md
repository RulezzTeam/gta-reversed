# Global `ms_numPrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb0229c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** shopping.h:134

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numPrices
// Address:  0xb0229c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:134


sdword ms_numPrices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ac0` | — | — | DATA | No |
| `0x52f12c` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f1a0` | CShopping::FindItem | CShopping | READ | No |
| `0x52f350` | CShopping::GetPrice | CShopping | READ | No |
| `0x52f3d0` | CShopping::GetNameTag | CShopping | READ | No |
| `0x52f428` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f494` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f688` | CShopping::Buy | CShopping | READ | No |
| `0x52fa28` | CShopping::Buy | CShopping | READ | No |
| `0x52fd14` | CShopping::Buy | CShopping | READ | No |
| `0x52f990` | CShopping::Buy | CShopping | READ | No |
| `0x52fcc0` | CShopping::Buy | CShopping | READ | No |
| `0x52fccc` | CShopping::Buy | CShopping | READ | No |
| `0x52ed18` | CShopping::LoadShop | CShopping | READ | No |
| `0x52f04c` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52e02c` | CShopping::Init | CShopping | WRITE | No |
| `0x52e740` | CShopping::LoadPrices | CShopping | WRITE | No |
| `0x52e81c` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52e834` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52e87c` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52e994` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52ea04` | CShopping::LoadPrices | CShopping | WRITE | No |
| `0x52e92c` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52e944` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52e8b8` | CShopping::LoadPrices | CShopping | READ | No |
