# Global `bIncludeDeadPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaeb` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bIncludeDeadPeds
// Address:  0xcdcaeb
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:76


uchar bIncludeDeadPeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949fc0` | — | — | DATA | No |
| `0x802f54` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x802fcc` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x60a0e0` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x609e1c` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609e58` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x609ec4` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x609f68` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x609fb4` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x8024ec` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x802aec` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x606e88` | CWorld::Initialise | CWorld | WRITE | No |
| `0x606e50` | CWorld::ResetLineTestOptions | CWorld | WRITE | No |
| `0x7fc7d4` | CBulletInfo::Update | CBulletInfo | WRITE | No |
| `0x7fcd60` | CBulletInfo::Update | CBulletInfo | WRITE | No |
