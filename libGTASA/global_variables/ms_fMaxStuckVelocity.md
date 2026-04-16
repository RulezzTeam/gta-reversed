# Global `ms_fMaxStuckVelocity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdec` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:302

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c bd`

**Decoded Value:** `-0.05000000`

### C-like Declaration

```c
// Global Variable: ms_fMaxStuckVelocity
// Address:  0x98cdec
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:302

// Raw bytes (hex): cd cc 4c bd
// Decoded value:   -0.05000000

float ms_fMaxStuckVelocity = -0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b418` | — | — | DATA | No |
| `0x74595c` | CTaskSimpleInAir::ProcessPed | CTaskSimpleInAir | READ | No |
