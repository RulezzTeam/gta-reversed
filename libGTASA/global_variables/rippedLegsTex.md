# Global `rippedLegsTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ec8` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:82

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `fd 4e 85 00 00 00 00 00`

**Decoded Value:** `00854efd`

### C-like Declaration

```c
// Global Variable: rippedLegsTex
// Address:  0x989ec8
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:82

// Raw bytes (hex): fd 4e 85 00 00 00 00 00
// Decoded value:   00854efd

const char* rippedLegsTex = "00854efd";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d928` | — | — | DATA | No |
| `0x642e74` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854efd` | — | — | — | DATA | No |
