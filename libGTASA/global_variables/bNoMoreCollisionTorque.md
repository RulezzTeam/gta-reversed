# Global `bNoMoreCollisionTorque`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaea` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:71

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bNoMoreCollisionTorque
// Address:  0xcdcaea
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:71


uchar bNoMoreCollisionTorque;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f788` | — | — | DATA | No |
| `0x60c1cc` | CWorld::Process | CWorld | WRITE | No |
| `0x60c22c` | CWorld::Process | CWorld | WRITE | No |
| `0x60c538` | CWorld::Process | CWorld | WRITE | No |
| `0x5e3a08` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e8584` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x5e8640` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x5e7fa8` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x606e7c` | CWorld::Initialise | CWorld | WRITE | No |
| `0x5e67ec` | CPhysical::ApplyCollision | CPhysical | READ | No |
| `0x5e68b0` | CPhysical::ApplyCollision | CPhysical | READ | No |
| `0x5e56e4` | CPhysical::ApplyCollision | CPhysical | READ | No |
