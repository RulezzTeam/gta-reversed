# Global `timeoutPlaneCam1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbbdc` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18565

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeoutPlaneCam1
// Address:  0xcbbbdc
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18565


sdword timeoutPlaneCam1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ae6f8` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae704` | CCam::Process_DW_PlaneCam1 | CCam | READ | No |
| `0x5ae710` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
| `0x5ae728` | CCam::Process_DW_PlaneCam1 | CCam | WRITE | No |
