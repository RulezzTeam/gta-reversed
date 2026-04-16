# Global `ms_numPriceModifiers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb022a0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** shopping.h:136

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numPriceModifiers
// Address:  0xb022a0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:136


sdword ms_numPriceModifiers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b760` | — | — | DATA | No |
| `0x680e7c` | CShopping::Save | CShopping | READ | No |
| `0x680e90` | CShopping::Save | CShopping | READ | No |
| `0x680ec8` | CShopping::Save | CShopping | READ | No |
| `0x680f44` | CShopping::Load | CShopping | PARAM | No |
| `0x680f4c` | CShopping::Load | CShopping | READ | No |
| `0x680f6c` | CShopping::Load | CShopping | READ | No |
| `0x52f0cc` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f118` | CShopping::AddPriceModifier | CShopping | WRITE | No |
| `0x52f258` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f2ac` | CShopping::RemovePriceModifier | CShopping | WRITE | No |
| `0x52f2d8` | CShopping::RemovePriceModifier | CShopping | READ | No |
| `0x52f32c` | CShopping::RemovePriceModifier | CShopping | WRITE | No |
| `0x52f418` | CShopping::GetNameTag | CShopping | DATA | No |
| `0x52efec` | CShopping::AddPriceModifier | CShopping | READ | No |
| `0x52f038` | CShopping::AddPriceModifier | CShopping | WRITE | No |
| `0x52e030` | CShopping::Init | CShopping | WRITE | No |
| `0x52e314` | CShopping::ShutdownForRestart | CShopping | WRITE | No |
| `0x52e998` | CShopping::LoadPrices | CShopping | READ | No |
