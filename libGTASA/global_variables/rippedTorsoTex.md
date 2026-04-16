# Global `rippedTorsoTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989eb0` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:79

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `e7 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ee7`

### C-like Declaration

```c
// Global Variable: rippedTorsoTex
// Address:  0x989eb0
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:79

// Raw bytes (hex): e7 4e 85 00 00 00 00 00
// Decoded value:   00854ee7

const char* rippedTorsoTex = "00854ee7";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a328` | — | — | DATA | No |
| `0x642d80` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ee7` | — | — | — | DATA | No |
