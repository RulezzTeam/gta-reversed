# Global `SOFTCOL_SPEED_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98632c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:2853

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 73 3f`

**Decoded Value:** `0.9500000`

### C-like Declaration

```c
// Global Variable: SOFTCOL_SPEED_MULT
// Address:  0x98632c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:2853

// Raw bytes (hex): 33 33 73 3f
// Decoded value:   0.9500000

float SOFTCOL_SPEED_MULT = 0.9500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d588` | — | — | DATA | No |
| `0x5e77a4` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
