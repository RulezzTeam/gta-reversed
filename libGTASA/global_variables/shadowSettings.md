# Global `shadowSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dfc8` |
| **Type** | `char *[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:53

**Plate Comment:** shadowSettings

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a1 b8 83 00 00 00 00 00 89 b8 83 00 00 00 00 00 a9 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: shadowSettings
// Address:  0x95dfc8
// Type:     char *[4]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:53

// Raw bytes (hex): a1 b8 83 00 00 00 00 00 89 b8 83 00 00 00 00 00 a9 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[4] shadowSettings = 0xa1b8830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e238` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b8a1` | — | — | — | DATA | No |
