# Global `PHYSICAL_CAR_FRICTION_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986340` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:4200

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 16 43`

**Decoded Value:** `150`

### C-like Declaration

```c
// Global Variable: PHYSICAL_CAR_FRICTION_MULT
// Address:  0x986340
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:4200

// Raw bytes (hex): 00 00 16 43
// Decoded value:   150

float PHYSICAL_CAR_FRICTION_MULT = 150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951fc0` | — | — | DATA | No |
| `0x5e35e4` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e347c` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
