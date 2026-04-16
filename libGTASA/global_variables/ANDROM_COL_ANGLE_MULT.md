# Global `ANDROM_COL_ANGLE_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc20` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.h:129

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `52 49 1d 39`

**Decoded Value:** `0.0001500000`

### C-like Declaration

```c
// Global Variable: ANDROM_COL_ANGLE_MULT
// Address:  0x98dc20
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.h:129

// Raw bytes (hex): 52 49 1d 39
// Decoded value:   0.0001500000

float ANDROM_COL_ANGLE_MULT = 0.0001500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e68` | — | — | DATA | No |
| `0x79b340` | CPlane::PreRender | CPlane | READ | No |
| `0x770a44` | CAutomobile::GetMovingCollisionOffset | CAutomobile | READ | No |
| `0x770928` | CAutomobile::AddMovingCollisionSpeed | CAutomobile | READ | No |
| `0x770400` | CAutomobile::UpdateMovingCollision | CAutomobile | READ | No |
