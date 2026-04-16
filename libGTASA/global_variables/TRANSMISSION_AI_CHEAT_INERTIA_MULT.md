# Global `TRANSMISSION_AI_CHEAT_INERTIA_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcd0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:119

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 3f`

**Decoded Value:** `0.75`

### C-like Declaration

```c
// Global Variable: TRANSMISSION_AI_CHEAT_INERTIA_MULT
// Address:  0x98dcd0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Transmission.cpp:119

// Raw bytes (hex): 00 00 40 3f
// Decoded value:   0.75

float TRANSMISSION_AI_CHEAT_INERTIA_MULT = 0.75;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef60` | — | — | DATA | No |
| `0x7a4f4c` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
