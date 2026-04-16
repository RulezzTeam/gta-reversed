# Global `AUTOGYRO_ROTORLIFT_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd24` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:3542

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 90 40`

**Decoded Value:** `4.5`

### C-like Declaration

```c
// Global Variable: AUTOGYRO_ROTORLIFT_MULT
// Address:  0x98dd24
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:3542

// Raw bytes (hex): 00 00 90 40
// Decoded value:   4.5

float AUTOGYRO_ROTORLIFT_MULT = 4.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a600` | — | — | DATA | No |
| `0x7a9fc0` | CVehicle::FlyingControl | CVehicle | READ | No |
