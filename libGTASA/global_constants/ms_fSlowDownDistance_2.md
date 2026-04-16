# Global `ms_fSlowDownDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85fc3c` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskCarAccessories.h:32

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 40`

**Decoded Value:** `4`

### C-like Declaration

```c
// Global Variable: ms_fSlowDownDistance
// Address:  0x85fc3c
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskCarAccessories.h:32

// Raw bytes (hex): 00 00 80 40
// Decoded value:   4

float ms_fSlowDownDistance = 4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c7a8` | — | — | DATA | No |
| `0x6ff164` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe694` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe1c8` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |
