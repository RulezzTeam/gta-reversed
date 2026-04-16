# Global `timeoutPlaneCam2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbbf0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18699

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeoutPlaneCam2
// Address:  0xcbbbf0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18699


sdword timeoutPlaneCam2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aebac` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5aebb8` | CCam::Process_DW_PlaneCam2 | CCam | READ | No |
| `0x5aebc4` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
| `0x5aebdc` | CCam::Process_DW_PlaneCam2 | CCam | WRITE | No |
