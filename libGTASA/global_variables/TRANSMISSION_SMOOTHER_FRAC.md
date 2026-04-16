# Global `TRANSMISSION_SMOOTHER_FRAC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcc4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:114

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 59 3f`

**Decoded Value:** `0.8500000`

### C-like Declaration

```c
// Global Variable: TRANSMISSION_SMOOTHER_FRAC
// Address:  0x98dcc4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Transmission.cpp:114

// Raw bytes (hex): 9a 99 59 3f
// Decoded value:   0.8500000

float TRANSMISSION_SMOOTHER_FRAC = 0.8500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab18` | — | — | DATA | No |
| `0x7a4f90` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
