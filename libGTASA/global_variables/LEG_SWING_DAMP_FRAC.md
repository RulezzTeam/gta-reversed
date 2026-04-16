# Global `LEG_SWING_DAMP_FRAC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce50` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:890

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `48 e1 7a 3f`

**Decoded Value:** `0.9800000`

### C-like Declaration

```c
// Global Variable: LEG_SWING_DAMP_FRAC
// Address:  0x98ce50
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:890

// Raw bytes (hex): 48 e1 7a 3f
// Decoded value:   0.9800000

float LEG_SWING_DAMP_FRAC = 0.9800000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d00` | — | — | DATA | No |
| `0x74ba4c` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | READ | No |
