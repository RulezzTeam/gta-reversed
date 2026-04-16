# Global `defaultName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95df30` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:12

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2c b7 83 00 00 00 00 00`

**Decoded Value:** `0083b72c`

### C-like Declaration

```c
// Global Variable: defaultName
// Address:  0x95df30
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:12

// Raw bytes (hex): 2c b7 83 00 00 00 00 00
// Decoded value:   0083b72c

const char* defaultName = "0083b72c";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dd40` | — | — | DATA | No |
| `0x46a9a4` | MobileSettings::Initialize | MobileSettings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b72c` | — | — | — | DATA | No |
