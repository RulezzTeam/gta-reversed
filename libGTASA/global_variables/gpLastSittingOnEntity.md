# Global `gpLastSittingOnEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76068` |
| **Type** | `CEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Collision.cpp:7042

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpLastSittingOnEntity
// Address:  0xa76068
// Type:     CEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:7042


CEntity * gpLastSittingOnEntity;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a2064` | CCollision::CheckCameraCollisionVehicles | CCollision | WRITE | No |
| `0x4a1f70` | CCollision::CheckCameraCollisionVehicles | CCollision | READ | No |
| `0x4a2094` | CCollision::CheckCameraCollisionVehicles | CCollision | WRITE | No |
