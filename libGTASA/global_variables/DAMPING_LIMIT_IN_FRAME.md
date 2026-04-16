# Global `DAMPING_LIMIT_IN_FRAME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986338` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:3675

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3e`

**Decoded Value:** `0.25`

### C-like Declaration

```c
// Global Variable: DAMPING_LIMIT_IN_FRAME
// Address:  0x986338
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:3675

// Raw bytes (hex): 00 00 80 3e
// Decoded value:   0.25

float DAMPING_LIMIT_IN_FRAME = 0.25;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ecf8` | — | — | DATA | No |
| `0x5e8fd4` | CPhysical::ApplySpringDampening | CPhysical | READ | No |
