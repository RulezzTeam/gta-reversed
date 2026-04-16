# Global `ms_fMaxSpeed_PlayerCanDragPedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8604f4` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:125

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc 4c 3e`

**Decoded Value:** `0.2000000`

### C-like Declaration

```c
// Global Variable: ms_fMaxSpeed_PlayerCanDragPedOut
// Address:  0x8604f4
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskCarUtils.h:125

// Raw bytes (hex): cd cc 4c 3e
// Decoded value:   0.2000000

float ms_fMaxSpeed_PlayerCanDragPedOut = 0.2000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb08` | — | — | DATA | No |
| `0x6fff6c` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x6febe8` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
