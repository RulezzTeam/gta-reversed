# Global `feetTxdName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e98` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:75

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `d1 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ed1`

### C-like Declaration

```c
// Global Variable: feetTxdName
// Address:  0x989e98
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:75

// Raw bytes (hex): d1 4e 85 00 00 00 00 00
// Decoded value:   00854ed1

const char* feetTxdName = "00854ed1";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e10` | — | — | DATA | No |
| `0x642fb4` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ed1` | — | — | — | DATA | No |
