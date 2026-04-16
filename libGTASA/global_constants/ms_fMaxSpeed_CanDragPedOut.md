# Global `ms_fMaxSpeed_CanDragPedOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8604f0` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskCarUtils.h:124

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: ms_fMaxSpeed_CanDragPedOut
// Address:  0x8604f0
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskCarUtils.h:124

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float ms_fMaxSpeed_CanDragPedOut = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517e0` | — | — | DATA | No |
| `0x6fff38` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x6febb4` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
