# Global `HARRIER_NOZZLE_ROTATE_LIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc24` |
| **Type** | `int16` |
| **Section** | `.data` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Planes.h:130

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `88 13`

**Decoded Value:** `0x1388`

### C-like Declaration

```c
// Global Variable: HARRIER_NOZZLE_ROTATE_LIMIT
// Address:  0x98dc24
// Type:     int16
// Base type: sword
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:130

// Raw bytes (hex): 88 13
// Decoded value:   0x1388

sword HARRIER_NOZZLE_ROTATE_LIMIT = 0x1388;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb90` | — | — | DATA | No |
| `0x79b37c` | CPlane::PreRender | CPlane | READ | No |
| `0x799bf0` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799d08` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799ca4` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x7a9b08` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x7aa4a4` | CVehicle::FlyingControl | CVehicle | READ | No |
| `0x799278` | CPlane::CPlane | CPlane | READ | No |
