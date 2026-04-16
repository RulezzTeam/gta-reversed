# Global `SOFTCOL_CARLINE_SPEED_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986334` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:2855

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3e`

**Decoded Value:** `0.4000000`

### C-like Declaration

```c
// Global Variable: SOFTCOL_CARLINE_SPEED_MULT
// Address:  0x986334
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:2855

// Raw bytes (hex): cd cc cc 3e
// Decoded value:   0.4000000

float SOFTCOL_CARLINE_SPEED_MULT = 0.4000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aaf0` | — | — | DATA | No |
| `0x5e791c` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
