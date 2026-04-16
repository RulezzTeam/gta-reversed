# Global `torsoTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ea0` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:77

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b3 4e 85 00 00 00 00 00`

**Decoded Value:** `00854eb3`

### C-like Declaration

```c
// Global Variable: torsoTex
// Address:  0x989ea0
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:77

// Raw bytes (hex): b3 4e 85 00 00 00 00 00
// Decoded value:   00854eb3

const char* torsoTex = "00854eb3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be88` | — | — | DATA | No |
| `0x642d40` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854eb3` | — | — | — | DATA | No |
