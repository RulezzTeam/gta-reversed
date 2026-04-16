# Global `QUAD_HBSTEER_ANIM_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc60` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** QuadBike.cpp:343

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc be`

**Decoded Value:** `-0.4000000`

### C-like Declaration

```c
// Global Variable: QUAD_HBSTEER_ANIM_MULT
// Address:  0x98dc60
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  QuadBike.cpp:343

// Raw bytes (hex): cd cc cc be
// Decoded value:   -0.4000000

float QUAD_HBSTEER_ANIM_MULT = -0.4000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a800` | — | — | DATA | No |
| `0x79e52c` | CQuadBike::PreRender | CQuadBike | READ | No |
