# Global `faceTxdName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e90` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:74

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c5 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ec5`

### C-like Declaration

```c
// Global Variable: faceTxdName
// Address:  0x989e90
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:74

// Raw bytes (hex): c5 4e 85 00 00 00 00 00
// Decoded value:   00854ec5

const char* faceTxdName = "00854ec5";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f638` | — | — | DATA | No |
| `0x642f00` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ec5` | — | — | — | DATA | No |
