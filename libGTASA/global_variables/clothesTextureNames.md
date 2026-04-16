# Global `clothesTextureNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ee0` |
| **Type** | `char *[10]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:86

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b3 4e 85 00 00 00 00 00 68 58 84 00 00 00 00 00 b3 4e 85 00 00 00 00 00 c0 4e 85 00 00 00 00 00 d8 4e 85 00 00 00 00 00 12 4e 85 00 00 00 00 00 72 59 85 00 00 00 00 00 1b 4e 85 00 00 00 00 00 7f f1 85 00 00 00 00 00 39 5b 84 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: clothesTextureNames
// Address:  0x989ee0
// Type:     char *[10]
// Size:     80 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:86

// Raw bytes (hex): b3 4e 85 00 00 00 00 00 68 58 84 00 00 00 00 00 b3 4e 85 00 00 00 00 00 c0 4e 85 00 00 00 00 00 d8 4e 85 00 00 00 00 00 12 4e 85 00 00 00 00 00 72 59 85 00 00 00 00 00 1b 4e 85 00 00 00 00 00 7f f1 85 00 00 00 00 00 39 5b 84 00 00 00 00 00

char *[10] clothesTextureNames = 0xb34e850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dad8` | — | — | DATA | No |
| `0x642e08` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |
| `0x64298c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854eb3` | — | — | — | DATA | No |
