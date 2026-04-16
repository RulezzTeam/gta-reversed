# Global `visualSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95df60` |
| **Type** | `char *[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:45

**Plate Comment:** visualSettings

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `51 b8 83 00 00 00 00 00 59 b8 83 00 00 00 00 00 61 b8 83 00 00 00 00 00 69 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: visualSettings
// Address:  0x95df60
// Type:     char *[5]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:45

// Raw bytes (hex): 51 b8 83 00 00 00 00 00 59 b8 83 00 00 00 00 00 61 b8 83 00 00 00 00 00 69 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[5] visualSettings = 0x51b8830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e170` | — | — | DATA | No |
| `0x46a9f8` | MobileSettings::Initialize | MobileSettings | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b851` | — | — | — | DATA | No |
