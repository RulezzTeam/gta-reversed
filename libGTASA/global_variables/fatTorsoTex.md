# Global `fatTorsoTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989ea8` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:78

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `dd 4e 85 00 00 00 00 00`

**Decoded Value:** `00854edd`

### C-like Declaration

```c
// Global Variable: fatTorsoTex
// Address:  0x989ea8
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:78

// Raw bytes (hex): dd 4e 85 00 00 00 00 00
// Decoded value:   00854edd

const char* fatTorsoTex = "00854edd";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951fd0` | — | — | DATA | No |
| `0x642d60` | CClothesBuilder::ConstructTextures | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854edd` | — | — | — | DATA | No |
