# Global `ms_iMaxSeekTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85fc44` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskCarAccessories.h:34

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `30 75 00 00`

**Decoded Value:** `0x7530`

### C-like Declaration

```c
// Global Variable: ms_iMaxSeekTime
// Address:  0x85fc44
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskCarAccessories.h:34

// Raw bytes (hex): 30 75 00 00
// Decoded value:   0x7530

int ms_iMaxSeekTime = 0x7530;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502b0` | — | — | DATA | No |
| `0x688648` | CTaskComplexGoToCarDoorAndStandStill::CreateTask | CTaskComplexGoToCarDoorAndStandStill | READ | No |
| `0x6ff16c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe69c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe1d0` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |
