# Global `PLANE_STD_PROP_SPEED`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc2c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.h:134

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ec 51 38 3e`

**Decoded Value:** `0.1800000`

### C-like Declaration

```c
// Global Variable: PLANE_STD_PROP_SPEED
// Address:  0x98dc2c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:134

// Raw bytes (hex): ec 51 38 3e
// Decoded value:   0.1800000

float PLANE_STD_PROP_SPEED = 0.1800000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d858` | — | — | DATA | No |
| `0x79a738` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x79a940` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x78e028` | CBoat::ProcessControl | CBoat | READ | No |
| `0x78e048` | CBoat::ProcessControl | CBoat | READ | No |
| `0x78e088` | CBoat::ProcessControl | CBoat | READ | No |
