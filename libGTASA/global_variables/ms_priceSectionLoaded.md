# Global `ms_priceSectionLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb02298` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** shopping.h:133

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_priceSectionLoaded
// Address:  0xb02298
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:133


sdword ms_priceSectionLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de58` | — | — | DATA | No |
| `0x52f47c` | CShopping::GetExtraInfo | CShopping | READ | No |
| `0x52f87c` | CShopping::Buy | CShopping | READ | No |
| `0x52fbc0` | CShopping::Buy | CShopping | READ | No |
| `0x52fad0` | CShopping::Buy | CShopping | READ | No |
| `0x52fd0c` | CShopping::Buy | CShopping | READ | No |
| `0x52fcb8` | CShopping::Buy | CShopping | READ | No |
| `0x52ea8c` | CShopping::RemoveLoadedPrices | CShopping | READ | No |
| `0x52eab4` | CShopping::RemoveLoadedPrices | CShopping | WRITE | No |
| `0x52ec4c` | CShopping::LoadShop | CShopping | READ | No |
| `0x52ecbc` | CShopping::LoadShop | CShopping | READ | No |
| `0x52e2cc` | CShopping::ShutdownForRestart | CShopping | READ | No |
| `0x52e2fc` | CShopping::ShutdownForRestart | CShopping | WRITE | No |
| `0x52e344` | CShopping::RemoveLoadedShop | CShopping | READ | No |
| `0x52e378` | CShopping::RemoveLoadedShop | CShopping | WRITE | No |
| `0x52e6f4` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52e728` | CShopping::LoadPrices | CShopping | WRITE | No |
| `0x52e72c` | CShopping::LoadPrices | CShopping | WRITE | No |
| `0x52e7e8` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52e84c` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52ea20` | CShopping::LoadPrices | CShopping | READ | No |
