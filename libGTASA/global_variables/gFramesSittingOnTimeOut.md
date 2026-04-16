# Global `gFramesSittingOnTimeOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76070` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.cpp:7043

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gFramesSittingOnTimeOut
// Address:  0xa76070
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:7043


sdword gFramesSittingOnTimeOut;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a2068` | CCollision::CheckCameraCollisionVehicles | CCollision | WRITE | No |
| `0x4a2078` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x4a2080` | CCollision::CheckCameraCollisionVehicles | CCollision | WRITE | No |
