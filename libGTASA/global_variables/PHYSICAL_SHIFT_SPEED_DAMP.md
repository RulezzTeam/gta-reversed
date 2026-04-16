# Global `PHYSICAL_SHIFT_SPEED_DAMP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986320` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:1645

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f4 fd 34 3f`

**Decoded Value:** `0.7070000`

### C-like Declaration

```c
// Global Variable: PHYSICAL_SHIFT_SPEED_DAMP
// Address:  0x986320
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:1645

// Raw bytes (hex): f4 fd 34 3f
// Decoded value:   0.7070000

float PHYSICAL_SHIFT_SPEED_DAMP = 0.7070000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d888` | — | — | DATA | No |
| `0x5e4ae4` | CPhysical::ProcessShift | CPhysical | READ | No |
