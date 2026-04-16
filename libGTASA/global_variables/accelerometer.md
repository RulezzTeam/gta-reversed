# Global `accelerometer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e028` |
| **Type** | `char *[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:91

**Plate Comment:** accelerometer

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a1 b8 83 00 00 00 00 00 91 b8 83 00 00 00 00 00 99 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: accelerometer
// Address:  0x95e028
// Type:     char *[4]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:91

// Raw bytes (hex): a1 b8 83 00 00 00 00 00 91 b8 83 00 00 00 00 00 99 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[4] accelerometer = 0xa1b8830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e2b0` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b8a1` | — | — | — | DATA | No |
