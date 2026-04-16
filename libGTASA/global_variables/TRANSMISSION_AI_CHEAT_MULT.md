# Global `TRANSMISSION_AI_CHEAT_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcc8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Transmission.cpp:116

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 99 3f`

**Decoded Value:** `1.200000`

### C-like Declaration

```c
// Global Variable: TRANSMISSION_AI_CHEAT_MULT
// Address:  0x98dcc8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Transmission.cpp:116

// Raw bytes (hex): 9a 99 99 3f
// Decoded value:   1.200000

float TRANSMISSION_AI_CHEAT_MULT = 1.200000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b628` | — | — | DATA | No |
| `0x7a4dfc` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |
