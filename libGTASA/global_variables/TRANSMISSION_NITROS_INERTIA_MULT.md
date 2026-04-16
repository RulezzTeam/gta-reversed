# Global `TRANSMISSION_NITROS_INERTIA_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcd4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:120

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: TRANSMISSION_NITROS_INERTIA_MULT
// Address:  0x98dcd4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Transmission.cpp:120

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float TRANSMISSION_NITROS_INERTIA_MULT = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e088` | — | — | DATA | No |
| `0x7a4f4c` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
