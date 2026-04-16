# Global `m_fAirResistanceMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dce8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.h:464

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 20 40`

**Decoded Value:** `2.5`

### C-like Declaration

```c
// Global Variable: m_fAirResistanceMult
// Address:  0x98dce8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.h:464

// Raw bytes (hex): 00 00 20 40
// Decoded value:   2.5

float m_fAirResistanceMult = 2.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff80` | — | — | DATA | No |
| `0x5e2188` | CPhysical::ApplyAirResistance | CPhysical | READ | No |
