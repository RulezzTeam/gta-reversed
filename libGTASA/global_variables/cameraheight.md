# Global `cameraheight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e060` |
| **Type** | `char *[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:104

**Plate Comment:** cameraheight

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `eb b8 83 00 00 00 00 00 f3 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: cameraheight
// Address:  0x95e060
// Type:     char *[3]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:104

// Raw bytes (hex): eb b8 83 00 00 00 00 00 f3 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[3] cameraheight = 0xebb8830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e300` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b8eb` | — | — | — | DATA | No |
