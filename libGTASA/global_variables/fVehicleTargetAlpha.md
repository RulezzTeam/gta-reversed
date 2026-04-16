# Global `fVehicleTargetAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb848` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4612

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fVehicleTargetAlpha
// Address:  0xcbb848
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:4612


float fVehicleTargetAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a1184` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a11a0` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a1218` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a1240` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5a1294` | CCam::Process_FollowCar_SA | CCam | READ | No |
| `0x5a11c8` | CCam::Process_FollowCar_SA | CCam | READ | No |
