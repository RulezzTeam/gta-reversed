# Global `ms_fHangingOffsetHorz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce0c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:770

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc be`

**Decoded Value:** `-0.4000000`

### C-like Declaration

```c
// Global Variable: ms_fHangingOffsetHorz
// Address:  0x98ce0c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:770

// Raw bytes (hex): cd cc cc be
// Decoded value:   -0.4000000

float ms_fHangingOffsetHorz = -0.4000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e290` | — | — | DATA | No |
| `0x748e54` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x93a790` | — | — | DATA | No |
| `0x93a798` | — | — | DATA | No |
