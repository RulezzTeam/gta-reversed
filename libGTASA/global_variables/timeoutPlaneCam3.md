# Global `timeoutPlaneCam3`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbbc00` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:18800

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: timeoutPlaneCam3
// Address:  0xcbbc00
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:18800


sdword timeoutPlaneCam3;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aef30` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x5aef3c` | CCam::Process_DW_PlaneCam3 | CCam | READ | No |
| `0x5aef48` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
| `0x5aef60` | CCam::Process_DW_PlaneCam3 | CCam | WRITE | No |
