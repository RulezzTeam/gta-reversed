# Global `PHYSICAL_CARCAR_FRICTION_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986344` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:4201

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: PHYSICAL_CARCAR_FRICTION_MULT
// Address:  0x986344
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:4201

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float PHYSICAL_CARCAR_FRICTION_MULT = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f7f8` | — | — | DATA | No |
| `0x5e3808` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3ee0` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3c70` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
