# Global `legsTxdName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e88` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:73

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b9 4e 85 00 00 00 00 00`

**Decoded Value:** `00854eb9`

### C-like Declaration

```c
// Global Variable: legsTxdName
// Address:  0x989e88
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:73

// Raw bytes (hex): b9 4e 85 00 00 00 00 00
// Decoded value:   00854eb9

const char* legsTxdName = "00854eb9";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b3b0` | — | — | DATA | No |
| `0x642e24` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |
| `0x642e3c` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |
| `0x642e5c` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854eb9` | — | — | — | DATA | No |
