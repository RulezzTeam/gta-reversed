# Global `ms_fMinForStretchGrab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cde4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:728

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 b3 3f`

**Decoded Value:** `1.400000`

### C-like Declaration

```c
// Global Variable: ms_fMinForStretchGrab
// Address:  0x98cde4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:728

// Raw bytes (hex): 33 33 b3 3f
// Decoded value:   1.400000

float ms_fMinForStretchGrab = 1.400000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c58` | — | — | DATA | No |
| `0x553d5c` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | READ | No |
| `0x6f8d50` | CTaskComplexInWater::CreateNextSubTask | CTaskComplexInWater | READ | No |
| `0x7479c0` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | READ | No |
| `0x745250` | CTaskComplexInAirAndLand::ControlSubTask | CTaskComplexInAirAndLand | READ | No |
