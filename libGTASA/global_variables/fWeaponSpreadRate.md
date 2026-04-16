# Global `fWeaponSpreadRate`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcb00` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** World.h:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fWeaponSpreadRate
// Address:  0xcdcb00
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:80


float fWeaponSpreadRate;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a00` | — | — | DATA | No |
| `0x60a25c` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x609e2c` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609e64` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x609f20` | CWorld::ProcessLineOfSightSector | CWorld | WRITE | No |
| `0x80160c` | CWeapon::FireInstantHit | CWeapon | WRITE | No |
| `0x801ecc` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x606edc` | CWorld::Initialise | CWorld | WRITE | No |
| `0x606e60` | CWorld::ResetLineTestOptions | CWorld | WRITE | No |
| `0x8059a0` | CWeapon::SetUpPelletCol | CWeapon | READ | No |
