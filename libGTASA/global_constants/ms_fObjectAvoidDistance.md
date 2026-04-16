# Global `ms_fObjectAvoidDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d788` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:337

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 f0 40`

**Decoded Value:** `7.5`

### C-like Declaration

```c
// Global Variable: ms_fObjectAvoidDistance
// Address:  0x85d788
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:337

// Raw bytes (hex): 00 00 f0 40
// Decoded value:   7.5

float ms_fObjectAvoidDistance = 7.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b40` | — | — | DATA | No |
| `0x7396a8` | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | READ | No |
