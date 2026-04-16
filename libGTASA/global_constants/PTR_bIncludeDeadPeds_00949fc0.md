# Global `PTR_bIncludeDeadPeds_00949fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `eb ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaeb`

### C-like Declaration

```c
// Global Variable: PTR_bIncludeDeadPeds_00949fc0
// Address:  0x949fc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): eb ca cd 00 00 00 00 00
// Decoded value:   00cdcaeb

pointer PTR_bIncludeDeadPeds_00949fc0 = 00cdcaeb;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x802ef0` | CWeapon::FireM16_1stPerson | CWeapon | READ | No |
| `0x60a0dc` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x609e08` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609ebc` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609f60` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x609fac` | CWorld::ProcessLineOfSightSector | CWorld | READ | No |
| `0x8024d0` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x802ae4` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x606e84` | CWorld::Initialise | CWorld | READ | No |
| `0x606e3c` | CWorld::ResetLineTestOptions | CWorld | READ | No |
| `0x7fc6b8` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcb34` | CBulletInfo::Update | CBulletInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaeb` | — | — | — | DATA | No |
