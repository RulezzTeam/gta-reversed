# Global `PLANE_DAMAGE_THRESHHOLD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc44` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.cpp:1558

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 fa 43`

**Decoded Value:** `500`

### C-like Declaration

```c
// Global Variable: PLANE_DAMAGE_THRESHHOLD
// Address:  0x98dc44
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.cpp:1558

// Raw bytes (hex): 00 00 fa 43
// Decoded value:   500

float PLANE_DAMAGE_THRESHHOLD = 500;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b410` | — | — | DATA | No |
| `0x79bf58` | CPlane::VehicleDamage | CPlane | READ | No |
