# Global `gNumColCacheEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76000` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.cpp:6909

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gNumColCacheEntries
// Address:  0xa76000
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6909


sdword gNumColCacheEntries;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 84 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af90` | — | — | DATA | No |
| `0x4a2910` | CCollision::CameraConeCastVsWorldCollision | CCollision | READ | No |
| `0x4a2598` | CCollision::BuildCacheOfCameraCollision | CCollision | WRITE | No |
| `0x4a1890` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a18b0` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a18c0` | CCollision::SphereCastVsEntity | CCollision | WRITE | No |
| `0x4a1988` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a19a8` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a19bc` | CCollision::SphereCastVsEntity | CCollision | WRITE | No |
| `0x4a1a08` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1a28` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1a38` | CCollision::SphereCastVsEntity | CCollision | WRITE | No |
| `0x4a1ce4` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1d04` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1d14` | CCollision::SphereCastVsEntity | CCollision | WRITE | No |
| `0x4a1bbc` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1be0` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1bec` | CCollision::SphereCastVsEntity | CCollision | WRITE | No |
| `0x4a1c48` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1c6c` | CCollision::SphereCastVsEntity | CCollision | READ | No |
| `0x4a1c78` | CCollision::SphereCastVsEntity | CCollision | WRITE | No |
| `0x3331b0` | _GLOBAL__sub_I_carctrl.cpp | — | DATA | No |
| `0x3331cc` | _GLOBAL__sub_I_carctrl.cpp | — | DATA | No |
| `0x3331e8` | _GLOBAL__sub_I_carctrl.cpp | — | DATA | No |
| `0x333204` | _GLOBAL__sub_I_carctrl.cpp | — | DATA | No |
| `0x4a1900` | CCollision::SphereCastVsEntity | CCollision | DATA | No |
| `0x4a1ecc` | CCollision::CheckCameraCollisionVehicles | CCollision | DATA | No |
| `0x4a1ed0` | CCollision::CheckCameraCollisionVehicles | CCollision | DATA | No |
| `0x4a2630` | CCollision::BuildCacheOfCameraCollision | CCollision | DATA | No |
| `0x4a3d6c` | ClumpCollisionStreamRead | — | DATA | No |
| `0x4a3db4` | CCollisionPlugin::SetModelInfo | CCollisionPlugin | DATA | No |
| `0x4a50e8` | CColStore::Initialise | CColStore | DATA | No |
| `0x4a5904` | CColStore::AddCollisionNeededAtPosn | CColStore | DATA | No |
| `0x4a5914` | CColStore::AddCollisionNeededAtPosn | CColStore | DATA | No |
| `0x4a592c` | SetIfCollisionIsRequired | — | DATA | No |
| `0x4a5a2c` | SetIfCollisionIsRequiredReducedBB | — | DATA | No |
| `0x4a5aa8` | CColStore::SetCollisionRequired | CColStore | DATA | No |
| `0x4a5ba8` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5bdc` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5bf8` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5c28` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5c30` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5c80` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5e24` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5e74` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5e80` | CColStore::LoadCollision | CColStore | DATA | No |
| `0x4a5f34` | CColStore::EnsureCollisionIsInMemory | CColStore | DATA | No |
| `0x4a5f74` | CColStore::EnsureCollisionIsInMemory | CColStore | DATA | No |
| `0x4a6144` | CColStore::RequestCollision | CColStore | DATA | No |
| `0x4a62b0` | CColStore::HasCollisionLoaded | CColStore | DATA | No |
| `0x4aaffc` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab048` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab058` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab05c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab070` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab080` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab090` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab094` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab0a8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab0b8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab0c8` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab0cc` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab0e0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab0f0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab100` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab104` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab118` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab128` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab138` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab144` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab178` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab194` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab19c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab1c0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab1c4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab200` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab218` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab364` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab374` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab380` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4ab38c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | DATA | No |
| `0x4c19a8` | CCheat::WeaponCheat4 | CCheat | DATA | No |
| `0x4c3608` | CCheat::AddToCheatString | CCheat | DATA | No |
