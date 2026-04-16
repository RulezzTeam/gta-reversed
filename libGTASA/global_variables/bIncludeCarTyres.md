# Global `bIncludeCarTyres`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaec` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:77

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bIncludeCarTyres
// Address:  0xcdcaec
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:77


uchar bIncludeCarTyres;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac18` | — | — | DATA | No |
| `0x802f58` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x802fd0` | CWeapon::FireM16_1stPerson | CWeapon | WRITE | No |
| `0x60a090` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x8024f0` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x606e94` | CWorld::Initialise | CWorld | WRITE | No |
| `0x606e54` | CWorld::ResetLineTestOptions | CWorld | WRITE | No |
| `0x7fc7d8` | CBulletInfo::Update | CBulletInfo | WRITE | No |
| `0x7fcd64` | CBulletInfo::Update | CBulletInfo | WRITE | No |
