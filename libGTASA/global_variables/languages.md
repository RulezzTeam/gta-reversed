# Global `languages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e0f8` |
| **Type** | `char *[9]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 72 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:136

**Plate Comment:** languages

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2d b1 83 00 00 00 00 00 3d b1 83 00 00 00 00 00 4d b1 83 00 00 00 00 00 45 b1 83 00 00 00 00 00 55 b1 83 00 00 00 00 00 5d b1 83 00 00 00 00 00 35 b1 83 00 00 00 00 00 58 b9 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: languages
// Address:  0x95e0f8
// Type:     char *[9]
// Size:     72 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:136

// Raw bytes (hex): 2d b1 83 00 00 00 00 00 3d b1 83 00 00 00 00 00 4d b1 83 00 00 00 00 00 45 b1 83 00 00 00 00 00 55 b1 83 00 00 00 00 00 5d b1 83 00 00 00 00 00 35 b1 83 00 00 00 00 00 58 b9 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[9] languages = 0x2db1830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e418` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b12d` | — | — | — | DATA | No |
