# Global `torsoDffName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e58` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:66

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b3 4e 85 00 00 00 00 00`

**Decoded Value:** `00854eb3`

### C-like Declaration

```c
// Global Variable: torsoDffName
// Address:  0x989e58
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:66

// Raw bytes (hex): b3 4e 85 00 00 00 00 00
// Decoded value:   00854eb3

const char* torsoDffName = "00854eb3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94adf8` | — | — | DATA | No |
| `0x6427c8` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854eb3` | — | — | — | DATA | No |
