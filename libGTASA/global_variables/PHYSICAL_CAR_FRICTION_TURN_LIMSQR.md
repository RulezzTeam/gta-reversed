# Global `PHYSICAL_CAR_FRICTION_TURN_LIMSQR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98634c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:4203

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3c`

**Decoded Value:** `0.01000000`

### C-like Declaration

```c
// Global Variable: PHYSICAL_CAR_FRICTION_TURN_LIMSQR
// Address:  0x98634c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:4203

// Raw bytes (hex): 0a d7 23 3c
// Decoded value:   0.01000000

float PHYSICAL_CAR_FRICTION_TURN_LIMSQR = 0.01000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a960` | — | — | DATA | No |
| `0x5e37ec` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3ec4` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3c54` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3594` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
