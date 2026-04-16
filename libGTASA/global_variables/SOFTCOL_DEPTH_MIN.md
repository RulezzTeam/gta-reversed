# Global `SOFTCOL_DEPTH_MIN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986324` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:2851

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: SOFTCOL_DEPTH_MIN
// Address:  0x986324
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:2851

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float SOFTCOL_DEPTH_MIN = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b540` | — | — | DATA | No |
| `0x5e7994` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
