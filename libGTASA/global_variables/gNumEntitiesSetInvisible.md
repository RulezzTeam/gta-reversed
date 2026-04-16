# Global `gNumEntitiesSetInvisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76004` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.cpp:6919

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gNumEntitiesSetInvisible
// Address:  0xa76004
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6919


sdword gNumEntitiesSetInvisible;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b590` | — | — | DATA | No |
| `0x4a2338` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x4a234c` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x4a2358` | CCollision::CheckCameraCollisionPeds | CCollision | WRITE | No |
| `0x4a2380` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x4a2390` | CCollision::CheckCameraCollisionPeds | CCollision | READ | No |
| `0x4a2398` | CCollision::CheckCameraCollisionPeds | CCollision | WRITE | No |
| `0x4a2800` | ResetMadeInvisibleObjects | — | READ | No |
| `0x4a283c` | ResetMadeInvisibleObjects | — | READ | No |
| `0x4a2854` | ResetMadeInvisibleObjects | — | WRITE | No |
