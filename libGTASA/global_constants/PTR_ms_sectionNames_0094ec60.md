# Global `PTR_ms_sectionNames_0094ec60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ec60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 f8 95 00 00 00 00 00`

**Decoded Value:** `0095f8a8`

### C-like Declaration

```c
// Global Variable: PTR_ms_sectionNames_0094ec60
// Address:  0x94ec60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 f8 95 00 00 00 00 00
// Decoded value:   0095f8a8

pointer PTR_ms_sectionNames_0094ec60 = 0095f8a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52ea90` | CShopping::RemoveLoadedPrices | CShopping | READ | No |
| `0x52e2d0` | CShopping::ShutdownForRestart | CShopping | READ | No |
| `0x52e348` | CShopping::RemoveLoadedShop | CShopping | READ | No |
| `0x52e708` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52ea24` | CShopping::LoadPrices | CShopping | READ | No |
| `0x52def8` | CShopping::GetPriceSectionFromName | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f8a8` | — | — | — | DATA | No |
