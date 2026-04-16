# Global `PLANE_MAX_PROP_SPEED`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc30` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.h:135

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `7b 14 ae 3e`

**Decoded Value:** `0.3400000`

### C-like Declaration

```c
// Global Variable: PLANE_MAX_PROP_SPEED
// Address:  0x98dc30
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:135

// Raw bytes (hex): 7b 14 ae 3e
// Decoded value:   0.3400000

float PLANE_MAX_PROP_SPEED = 0.3400000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf58` | — | — | DATA | No |
| `0x79a748` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x78e08c` | CBoat::ProcessControl | CBoat | READ | No |
