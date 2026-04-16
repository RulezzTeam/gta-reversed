# Global `targeting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dfe8` |
| **Type** | `char *[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:75

**Plate Comment:** targeting

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b1 b8 83 00 00 00 00 00 ba b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: targeting
// Address:  0x95dfe8
// Type:     char *[3]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:75

// Raw bytes (hex): b1 b8 83 00 00 00 00 00 ba b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[3] targeting = 0xb1b8830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e260` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b8b1` | — | — | — | DATA | No |
