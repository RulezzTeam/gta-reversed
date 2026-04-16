# Global `PHYSICAL_CAR_FRICTION_SPEED_LIMSQR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986348` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:4202

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 a3 3c`

**Decoded Value:** `0.02000000`

### C-like Declaration

```c
// Global Variable: PHYSICAL_CAR_FRICTION_SPEED_LIMSQR
// Address:  0x986348
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:4202

// Raw bytes (hex): 0a d7 a3 3c
// Decoded value:   0.02000000

float PHYSICAL_CAR_FRICTION_SPEED_LIMSQR = 0.02000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f9c0` | — | — | DATA | No |
| `0x5e37c4` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3e9c` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3c2c` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e356c` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
