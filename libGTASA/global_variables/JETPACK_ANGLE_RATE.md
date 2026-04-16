# Global `JETPACK_ANGLE_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce40` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:885

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 66 3f`

**Decoded Value:** `0.9000000`

### C-like Declaration

```c
// Global Variable: JETPACK_ANGLE_RATE
// Address:  0x98ce40
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:885

// Raw bytes (hex): 66 66 66 3f
// Decoded value:   0.9000000

float JETPACK_ANGLE_RATE = 0.9000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2a8` | — | — | DATA | No |
| `0x74b0bc` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
| `0x74b6c4` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
