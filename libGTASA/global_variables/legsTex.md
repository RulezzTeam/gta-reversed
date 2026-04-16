# Global `legsTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989eb8` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:80

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c0 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ec0`

### C-like Declaration

```c
// Global Variable: legsTex
// Address:  0x989eb8
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:80

// Raw bytes (hex): c0 4e 85 00 00 00 00 00
// Decoded value:   00854ec0

const char* legsTex = "00854ec0";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517c0` | — | — | DATA | No |
| `0x642e34` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ec0` | — | — | — | DATA | No |
