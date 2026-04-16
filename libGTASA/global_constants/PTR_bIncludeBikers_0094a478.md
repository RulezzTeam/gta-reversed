# Global `PTR_bIncludeBikers_0094a478`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a478` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ed ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaed`

### C-like Declaration

```c
// Global Variable: PTR_bIncludeBikers_0094a478
// Address:  0x94a478
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ed ca cd 00 00 00 00 00
// Decoded value:   00cdcaed

pointer PTR_bIncludeBikers_0094a478 = 00cdcaed;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x802f08` | CWeapon::FireM16_1stPerson | CWeapon | READ | No |
| `0x60a104` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x609e10` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609ecc` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609f70` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x801838` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x8024d8` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x801978` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x8071d8` | CWeapon::FireInstantHitFromCar2 | CWeapon | READ | No |
| `0x606e9c` | CWorld::Initialise | CWorld | READ | No |
| `0x606e44` | CWorld::ResetLineTestOptions | CWorld | READ | No |
| `0x6c7050` | CPlayerPed::Compute3rdPersonMouseTarget | CPlayerPed | READ | No |
| `0x7fc6c0` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fccb8` | CBulletInfo::Update | CBulletInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaed` | — | — | — | DATA | No |
