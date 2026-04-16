# Global `m_aTempColPts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd18354` |
| **Type** | `CColPoint[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1408 bytes |

## Comments

**EOL Comment:** World.h:99

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aTempColPts
// Address:  0xd18354
// Type:     CColPoint[32]
// Size:     1408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:99


CColPoint[32] m_aTempColPts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbe0` | — | — | DATA | No |
| `0x7abc40` | CVehicle::BladeColSectorList | CVehicle | PARAM | No |
| `0x7abd18` | CVehicle::BladeColSectorList | CVehicle | DATA | No |
| `0x6db7a4` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | PARAM | No |
| `0x6db490` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | PARAM | No |
| `0x6db7d4` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | PARAM | No |
| `0x773170` | CAutomobile::SpawnFlyingComponent | CAutomobile | PARAM | No |
| `0x5eae34` | CPhysical::DettachEntityFromEntity | CPhysical | PARAM | No |
| `0x74a8c8` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | PARAM | No |
| `0x74a440` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x74a4e8` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x74a628` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x74a678` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | PARAM | No |
| `0x74a6cc` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x74a6e0` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x74a74c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x74a57c` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x74a5f0` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x80200c` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x80201c` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x8020a0` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x8020a4` | CWeapon::FireInstantHit | CWeapon | PARAM | No |
| `0x72d0d4` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | PARAM | No |
| `0x72d108` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | PARAM | No |
