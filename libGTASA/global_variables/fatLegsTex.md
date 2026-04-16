# Global `fatLegsTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ec0` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:81

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f4 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ef4`

### C-like Declaration

```c
// Global Variable: fatLegsTex
// Address:  0x989ec0
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:81

// Raw bytes (hex): f4 4e 85 00 00 00 00 00
// Decoded value:   00854ef4

const char* fatLegsTex = "00854ef4";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c378` | — | — | DATA | No |
| `0x642e54` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ef4` | — | — | — | DATA | No |
