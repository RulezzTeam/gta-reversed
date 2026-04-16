# Global `XBOXControlSchemes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e140` |
| **Type** | `char *[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:110

**Plate Comment:** XBOXControlSchemes

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `60 b9 83 00 00 00 00 00 68 b9 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: XBOXControlSchemes
// Address:  0x95e140
// Type:     char *[3]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:110

// Raw bytes (hex): 60 b9 83 00 00 00 00 00 68 b9 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[3] XBOXControlSchemes = 0x60b9830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e6c0` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b960` | — | — | — | DATA | No |
