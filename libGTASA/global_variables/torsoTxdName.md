# Global `torsoTxdName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e80` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:72

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ac 4e 85 00 00 00 00 00`

**Decoded Value:** `00854eac`

### C-like Declaration

```c
// Global Variable: torsoTxdName
// Address:  0x989e80
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:72

// Raw bytes (hex): ac 4e 85 00 00 00 00 00
// Decoded value:   00854eac

const char* torsoTxdName = "00854eac";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b770` | — | — | DATA | No |
| `0x642d28` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |
| `0x642d48` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |
| `0x642d68` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854eac` | — | — | — | DATA | No |
