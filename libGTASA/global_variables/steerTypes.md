# Global `steerTypes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95df88` |
| **Type** | `char *[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:38

**Plate Comment:** steerTypes

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `71 b8 83 00 00 00 00 00 79 b8 83 00 00 00 00 00 81 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: steerTypes
// Address:  0x95df88
// Type:     char *[4]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:38

// Raw bytes (hex): 71 b8 83 00 00 00 00 00 79 b8 83 00 00 00 00 00 81 b8 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[4] steerTypes = 0x71b8830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e1e8` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b871` | — | — | — | DATA | No |
