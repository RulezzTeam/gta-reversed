# Global `SOFTCOL_SPEED_MULT2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986330` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:2854

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 86 3f`

**Decoded Value:** `1.050000`

### C-like Declaration

```c
// Global Variable: SOFTCOL_SPEED_MULT2
// Address:  0x986330
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:2854

// Raw bytes (hex): 66 66 86 3f
// Decoded value:   1.050000

float SOFTCOL_SPEED_MULT2 = 1.050000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee18` | — | — | DATA | No |
| `0x5e7828` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
