# Global `feetDffName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e78` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:70

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `d8 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ed8`

### C-like Declaration

```c
// Global Variable: feetDffName
// Address:  0x989e78
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:70

// Raw bytes (hex): d8 4e 85 00 00 00 00 00
// Decoded value:   00854ed8

const char* feetDffName = "00854ed8";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa00` | — | — | DATA | No |
| `0x642848` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ed8` | — | — | — | DATA | No |
