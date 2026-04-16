# Global `THRUST_STOP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce30` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:879

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: THRUST_STOP
// Address:  0x98ce30
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:879

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float THRUST_STOP = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8b8` | — | — | DATA | No |
| `0x74b79c` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | READ | No |
