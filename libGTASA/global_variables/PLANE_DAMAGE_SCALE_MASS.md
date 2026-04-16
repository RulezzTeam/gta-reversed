# Global `PLANE_DAMAGE_SCALE_MASS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc48` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.cpp:1559

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 40 1c 46`

**Decoded Value:** `10000`

### C-like Declaration

```c
// Global Variable: PLANE_DAMAGE_SCALE_MASS
// Address:  0x98dc48
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.cpp:1559

// Raw bytes (hex): 00 40 1c 46
// Decoded value:   10000

float PLANE_DAMAGE_SCALE_MASS = 10000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c470` | — | — | DATA | No |
| `0x79c05c` | CPlane::VehicleDamage | CPlane | READ | No |
