# Global `PLANE_DAMAGE_DESTROY_THRESHHOLD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc4c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.cpp:1560

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 40 9c 45`

**Decoded Value:** `5000`

### C-like Declaration

```c
// Global Variable: PLANE_DAMAGE_DESTROY_THRESHHOLD
// Address:  0x98dc4c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.cpp:1560

// Raw bytes (hex): 00 40 9c 45
// Decoded value:   5000

float PLANE_DAMAGE_DESTROY_THRESHHOLD = 5000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7c0` | — | — | DATA | No |
| `0x79bf68` | CPlane::VehicleDamage | CPlane | READ | No |
