# Global `SOFTCOL_DEPTH_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986328` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:2852

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: SOFTCOL_DEPTH_MULT
// Address:  0x986328
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:2852

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float SOFTCOL_DEPTH_MULT = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb00` | — | — | DATA | No |
| `0x5e78ec` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x5e799c` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
