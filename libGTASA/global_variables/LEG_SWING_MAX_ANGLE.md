# Global `LEG_SWING_MAX_ANGLE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce44` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:887

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `db 0f 49 3f`

**Decoded Value:** `0.7853982`

### C-like Declaration

```c
// Global Variable: LEG_SWING_MAX_ANGLE
// Address:  0x98ce44
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:887

// Raw bytes (hex): db 0f 49 3f
// Decoded value:   0.7853982

float LEG_SWING_MAX_ANGLE = 0.7853982;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b4b8` | — | — | DATA | No |
| `0x74bb08` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | READ | No |
