# Global `gPriceMultipliers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8442a0` |
| **Type** | `float[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** shopping.cpp:68

**Plate Comment:** gPriceMultipliers

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 80 3f 00 00 80 3f 9a 99 99 3f`

### C-like Declaration

```c
// Global Variable: gPriceMultipliers
// Address:  0x8442a0
// Type:     float[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  shopping.cpp:68

// Raw bytes (hex): 00 00 80 3f 00 00 80 3f 00 00 80 3f 9a 99 99 3f

float[4] gPriceMultipliers = 0x0000803f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52f3b4` | CShopping::GetPrice | CShopping | DATA | No |
| `0x52f7a4` | CShopping::Buy | CShopping | DATA | No |
