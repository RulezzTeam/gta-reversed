# Global `ms_sectionNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f8a8` |
| **Type** | `char *[11]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** shopping.h:143

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f4 41 84 00 00 00 00 00 f9 41 84 00 00 00 00 00 01 42 84 00 00 00 00 00 0e 42 84 00 00 00 00 00 18 42 84 00 00 00 00 00 20 42 84 00 00 00 00 00 29 42 84 00 00 00 00 00 31 42 84 00 00 00 00 00 f3 49 85 00 00 00 00 00 37 42 84 00 00 00 00 00 3f 42 84 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: ms_sectionNames
// Address:  0x95f8a8
// Type:     char *[11]
// Size:     88 bytes
// Section:  .data
// Initialized: Yes
// Comment:  shopping.h:143

// Raw bytes (hex): f4 41 84 00 00 00 00 00 f9 41 84 00 00 00 00 00 01 42 84 00 00 00 00 00 0e 42 84 00 00 00 00 00 18 42 84 00 00 00 00 00 20 42 84 00 00 00 00 00 29 42 84 00 00 00 00 00 31 42 84 00 00 00 00 00 f3 49 85 00 00 00 00 00 37 42 84 00 00 00 00 00 3f 42 84 00 00 00 00 00

char *[11] ms_sectionNames = 0xf441840000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec60` | — | — | DATA | No |
| `0x52ea94` | CShopping::RemoveLoadedPrices | CShopping | DATA | No |
| `0x52e2d4` | CShopping::ShutdownForRestart | CShopping | DATA | No |
| `0x52e34c` | CShopping::RemoveLoadedShop | CShopping | DATA | No |
| `0x52e70c` | CShopping::LoadPrices | CShopping | DATA | No |
| `0x52ea28` | CShopping::LoadPrices | CShopping | DATA | No |
| `0x52df00` | CShopping::GetPriceSectionFromName | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8441f4` | — | — | — | DATA | No |
