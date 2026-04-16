# Global `PLANE_MIN_PROP_SPEED`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc28` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.h:133

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3d`

**Decoded Value:** `0.05000000`

### C-like Declaration

```c
// Global Variable: PLANE_MIN_PROP_SPEED
// Address:  0x98dc28
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:133

// Raw bytes (hex): cd cc 4c 3d
// Decoded value:   0.05000000

float PLANE_MIN_PROP_SPEED = 0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950f58` | — | — | DATA | No |
| `0x79a89c` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x79a760` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x78e04c` | CBoat::ProcessControl | CBoat | READ | No |
| `0x78e3f8` | CBoat::ProcessControl | CBoat | READ | No |
