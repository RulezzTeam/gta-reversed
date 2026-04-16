# Global `TRANSMISSION_NITROS_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dccc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:117

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: TRANSMISSION_NITROS_MULT
// Address:  0x98dccc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Transmission.cpp:117

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float TRANSMISSION_NITROS_MULT = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f038` | — | — | DATA | No |
| `0x7a4e1c` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
