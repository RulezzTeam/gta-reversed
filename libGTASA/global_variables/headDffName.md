# Global `headDffName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e60` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:67

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `68 58 84 00 00 00 00 00`

**Decoded Value:** `00845868`

### C-like Declaration

```c
// Global Variable: headDffName
// Address:  0x989e60
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:67

// Raw bytes (hex): 68 58 84 00 00 00 00 00
// Decoded value:   00845868

const char* headDffName = "00845868";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbc8` | — | — | DATA | No |
| `0x6427e8` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x845868` | — | — | — | DATA | No |
