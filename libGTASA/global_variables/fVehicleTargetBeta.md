# Global `fVehicleTargetBeta`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb838` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4530

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fVehicleTargetBeta
// Address:  0xcbb838
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:4530


float fVehicleTargetBeta;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a0e60` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a0e7c` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a0f08` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a0f2c` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a0fec` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
