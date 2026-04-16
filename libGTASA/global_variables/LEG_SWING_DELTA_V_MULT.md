# Global `LEG_SWING_DELTA_V_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce48` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:888

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c be`

**Decoded Value:** `-0.2000000`

### C-like Declaration

```c
// Global Variable: LEG_SWING_DELTA_V_MULT
// Address:  0x98ce48
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:888

// Raw bytes (hex): cd cc 4c be
// Decoded value:   -0.2000000

float LEG_SWING_DELTA_V_MULT = -0.2000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c98` | — | — | DATA | No |
| `0x74baac` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | READ | No |
