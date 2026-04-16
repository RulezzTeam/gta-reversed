# Global `TRANSMISSION_FREE_ACCELERATION`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcc0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:113

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: TRANSMISSION_FREE_ACCELERATION
// Address:  0x98dcc0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Transmission.cpp:113

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float TRANSMISSION_FREE_ACCELERATION = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bde8` | — | — | DATA | No |
| `0x7a4eb4` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
