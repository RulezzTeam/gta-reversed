# Global `PTR_m_aTempColPts_0094dbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dbe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 83 d1 00 00 00 00 00`

**Decoded Value:** `00d18354`

### C-like Declaration

```c
// Global Variable: PTR_m_aTempColPts_0094dbe0
// Address:  0x94dbe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 83 d1 00 00 00 00 00
// Decoded value:   00d18354

pointer PTR_m_aTempColPts_0094dbe0 = 00d18354;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7abafc` | CVehicle::BladeColSectorList | CVehicle | READ | No |
| `0x6db7a4` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | READ | No |
| `0x6db490` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | READ | No |
| `0x6db7d4` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | READ | No |
| `0x773170` | CAutomobile::SpawnFlyingComponent | CAutomobile | READ | No |
| `0x5eae34` | CPhysical::DettachEntityFromEntity | CPhysical | READ | No |
| `0x74a8b8` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x80200c` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x80206c` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x72d0c4` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd18354` | — | — | — | DATA | No |
