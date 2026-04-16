# Global `defaultValues`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95df38` |
| **Type** | `char *[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:13

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: defaultValues
// Address:  0x95df38
// Type:     char *[5]
// Size:     40 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:13

// Raw bytes (hex): 2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00 2c b7 83 00 00 00 00 00

char *[5] defaultValues = 0x2cb7830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c588` | — | — | DATA | No |
| `0x46a9f8` | MobileSettings::Initialize | MobileSettings | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b72c` | — | — | — | DATA | No |
