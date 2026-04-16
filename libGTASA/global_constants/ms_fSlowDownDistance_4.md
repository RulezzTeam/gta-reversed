# Global `ms_fSlowDownDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a2c` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:252

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 40`

**Decoded Value:** `4`

### C-like Declaration

```c
// Global Variable: ms_fSlowDownDistance
// Address:  0x860a2c
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:252

// Raw bytes (hex): 00 00 80 40
// Decoded value:   4

float ms_fSlowDownDistance = 4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4e0` | — | — | DATA | No |
| `0x68a314` | CTaskComplexGoToPointAiming::CreateTask | CTaskComplexGoToPointAiming | READ | No |
| `0x727708` | CTaskComplexFleeAnyMeans::CreateSubTask | CTaskComplexFleeAnyMeans | READ | No |
