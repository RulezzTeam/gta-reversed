# Global `handsDffName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989e68` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:68

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `46 6c 84 00 00 00 00 00`

**Decoded Value:** `00846c46`

### C-like Declaration

```c
// Global Variable: handsDffName
// Address:  0x989e68
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:68

// Raw bytes (hex): 46 6c 84 00 00 00 00 00
// Decoded value:   00846c46

const char* handsDffName = "00846c46";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba18` | — | — | DATA | No |
| `0x642808` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x846c46` | — | — | — | DATA | No |
