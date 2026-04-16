# Global `faceTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ed0` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:83

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cc 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ecc`

### C-like Declaration

```c
// Global Variable: faceTex
// Address:  0x989ed0
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:83

// Raw bytes (hex): cc 4e 85 00 00 00 00 00
// Decoded value:   00854ecc

const char* faceTex = "00854ecc";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb78` | — | — | DATA | No |
| `0x642f18` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ecc` | — | — | — | DATA | No |
