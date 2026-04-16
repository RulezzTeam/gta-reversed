# Global `legsDffName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e70` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:69

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c0 4e 85 00 00 00 00 00`

**Decoded Value:** `00854ec0`

### C-like Declaration

```c
// Global Variable: legsDffName
// Address:  0x989e70
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:69

// Raw bytes (hex): c0 4e 85 00 00 00 00 00
// Decoded value:   00854ec0

const char* legsDffName = "00854ec0";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2c8` | — | — | DATA | No |
| `0x642828` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854ec0` | — | — | — | DATA | No |
