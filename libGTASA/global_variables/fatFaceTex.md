# Global `fatFaceTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ed8` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:84

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `09 4f 85 00 00 00 00 00`

**Decoded Value:** `00854f09`

### C-like Declaration

```c
// Global Variable: fatFaceTex
// Address:  0x989ed8
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:84

// Raw bytes (hex): 09 4f 85 00 00 00 00 00
// Decoded value:   00854f09

const char* fatFaceTex = "00854f09";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950410` | — | — | DATA | No |
| `0x642f30` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854f09` | — | — | — | DATA | No |
