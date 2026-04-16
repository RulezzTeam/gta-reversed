# Global `bIncludeBikers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaed` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:78

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bIncludeBikers
// Address:  0xcdcaed
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:78


uchar bIncludeBikers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a478` | — | — | DATA | No |
| `0x802f5c` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x802fd4` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x60a108` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x609e20` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609e5c` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x609ed8` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x609f7c` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x609fb0` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x80184c` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x8024f4` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x80198c` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x8071e8` | CWeapon::FireInstantHitFromCar2 | CWeapon | WRITE | No |
| `0x606ea0` | CWorld::Initialise | CWorld | WRITE | No |
| `0x606e58` | CWorld::ResetLineTestOptions | CWorld | WRITE | No |
| `0x6c707c` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | WRITE | No |
| `0x7fc7dc` | CBulletInfo::Update | CBulletInfo | WRITE | No |
| `0x7fcd6c` | CBulletInfo::Update | CBulletInfo | WRITE | No |
