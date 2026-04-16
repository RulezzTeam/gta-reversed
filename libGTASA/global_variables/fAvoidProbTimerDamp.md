# Global `fAvoidProbTimerDamp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9858c0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:8770

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 66 3f`

**Decoded Value:** `0.9000000`

### C-like Declaration

```c
// Global Variable: fAvoidProbTimerDamp
// Address:  0x9858c0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:8770

// Raw bytes (hex): 66 66 66 3f
// Decoded value:   0.9000000

float fAvoidProbTimerDamp = 0.9000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc48` | — | — | DATA | No |
| `0x5b3f50` | CCamera::AvoidTheGeometry | CCamera | READ | No |
