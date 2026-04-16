# Global `ms_fPedAvoidDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d750` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:254

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 20 40`

**Decoded Value:** `2.5`

### C-like Declaration

```c
// Global Variable: ms_fPedAvoidDistance
// Address:  0x85d750
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:254

// Raw bytes (hex): 00 00 20 40
// Decoded value:   2.5

float ms_fPedAvoidDistance = 2.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951128` | — | — | DATA | No |
| `0x738c74` | CTaskComplexAvoidOtherPedWhileWandering::ControlSubTask | CTaskComplexAvoidOtherPedWhileWandering | READ | No |
