# Global `THRUST_MOVE_DAMPING`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce38` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:882

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 a3 3c`

**Decoded Value:** `0.02000000`

### C-like Declaration

```c
// Global Variable: THRUST_MOVE_DAMPING
// Address:  0x98ce38
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:882

// Raw bytes (hex): 0a d7 a3 3c
// Decoded value:   0.02000000

float THRUST_MOVE_DAMPING = 0.02000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f710` | — | — | DATA | No |
| `0x74bbc0` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | READ | No |
