# Global `gpMadeInvisibleEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76008` |
| **Type** | `CEntity *[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** Collision.cpp:6920

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpMadeInvisibleEntities
// Address:  0xa76008
// Type:     CEntity *[10]
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6920


CEntity *[10] gpMadeInvisibleEntities;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a9a8` | — | — | DATA | No |
| `0x4a2344` | CCollision::CheckCameraCollisionPeds | CCollision | DATA | No |
| `0x4a2388` | CCollision::CheckCameraCollisionPeds | CCollision | DATA | No |
| `0x4a2818` | ResetMadeInvisibleObjects | — | READ | No |
| `0x4a282c` | ResetMadeInvisibleObjects | — | READ | No |
| `0x4a2834` | ResetMadeInvisibleObjects | — | PARAM | No |
| `0x4a2840` | ResetMadeInvisibleObjects | — | WRITE | No |
