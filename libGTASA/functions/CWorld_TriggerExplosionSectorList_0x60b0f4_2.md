_Part 2 of 2_ | [Previous part](CWorld_TriggerExplosionSectorList_0x60b0f4.md)

---

| 70 | 71 |
| 46 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 75 | 78 |
| 78 | 79 |
| 78 | 80 |
| 79 | 81 |
| 78 | 82 |
| 74 | 83 |
| 74 | 84 |
| 84 | 85 |
| 84 | 86 |
| 84 | 87 |
| 83 | 88 |
| 88 | 89 |
| 88 | 90 |
| 88 | 91 |
| 74 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 94 | 96 |
| 94 | 97 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | fEffectRadius | float |
| parameter | vecPosition | CVector * |
| parameter | pExplodingEntity | CEntity * |
| parameter | fImpulseMagnitude | float |
| parameter | BlowUpQuick | bool |
| parameter | pExplosionOwner | CEntity * |
| parameter | DamagePercentage | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320a80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e260, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0x10001463, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32fd70, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x319d90, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x32fd70, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b310, 8) |
| call_arg | callee: (ram, 0x3287b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323550, 8) |
| call_arg | callee: (ram, 0x322d80, 8) |

## Call Graph

```mermaid
flowchart LR
    TriggerExplosionSectorList["TriggerExplosionSectorList"]
    TriggerExplosion_caller["TriggerExplosion"]
    TriggerExplosion_caller --> TriggerExplosionSectorList
    TryToExplode_callee["TryToExplode"]
    TriggerExplosionSectorList -->|"call"| TryToExplode_callee
    None_callee[""]
    TriggerExplosionSectorList --->|"indirect"| None_callee
    WindowRespondsToExplosion_callee["WindowRespondsToExplosion"]
    TriggerExplosionSectorList -->|"call"| WindowRespondsToExplosion_callee
    None_callee[""]
    TriggerExplosionSectorList --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    TriggerExplosionSectorList -->|"call"| AddToMovingList_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TriggerExplosionSectorList -->|"call"| FindPlayerPed_callee
    None_callee[""]
    TriggerExplosionSectorList -->|"call"| None_callee
    ObjectDamage_callee["ObjectDamage"]
    TriggerExplosionSectorList -->|"call"| ObjectDamage_callee
    None_callee[""]
    TriggerExplosionSectorList -->|"call"| None_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    TriggerExplosionSectorList -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    TriggerExplosionSectorList -->|"call"| Add_callee
    GetLocalDirection_callee["GetLocalDirection"]
    TriggerExplosionSectorList -->|"call"| GetLocalDirection_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    TriggerExplosionSectorList -->|"call"| GenerateDamageEvent_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    TriggerExplosionSectorList -->|"call"| _CEventKnockOffBike_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    TriggerExplosionSectorList -->|"call"| ApplyMoveForce_callee
    None_callee[""]
    TriggerExplosionSectorList -->|"call"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    TriggerExplosionSectorList -->|"call"| ApplyTurnForce_callee
    ObjectDamage_callee["ObjectDamage"]
    TriggerExplosionSectorList -->|"call"| ObjectDamage_callee
    GetLocalDirection_callee["GetLocalDirection"]
    TriggerExplosionSectorList -->|"call"| GetLocalDirection_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    TriggerExplosionSectorList -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    TriggerExplosionSectorList -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    TriggerExplosionSectorList -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    TriggerExplosionSectorList -->|"call"| ComputeDamageResponse_callee
    None_callee[""]
    TriggerExplosionSectorList --->|"indirect"| None_callee
    AddToMovingList_callee["AddToMovingList"]
    TriggerExplosionSectorList -->|"call"| AddToMovingList_callee
    TriggerWaterHydrant_callee["TriggerWaterHydrant"]
    TriggerExplosionSectorList -->|"call"| TriggerWaterHydrant_callee
    SwitchVehicleToRealPhysics_callee["SwitchVehicleToRealPhysics"]
    TriggerExplosionSectorList -->|"call"| SwitchVehicleToRealPhysics_callee
    InflictDamage_callee["InflictDamage"]
    TriggerExplosionSectorList -->|"call"| InflictDamage_callee
    Multiply3x3_callee["Multiply3x3"]
    TriggerExplosionSectorList -->|"call"| Multiply3x3_callee
    Set_callee["Set"]
    TriggerExplosionSectorList -->|"call"| Set_callee
    GetColModel_callee["GetColModel"]
    TriggerExplosionSectorList -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    TriggerExplosionSectorList -->|"call"| GetColModel_callee
    Set_callee["Set"]
    TriggerExplosionSectorList -->|"call"| Set_callee
    ProcessSphereBox_callee["ProcessSphereBox"]
    TriggerExplosionSectorList -->|"call"| ProcessSphereBox_callee
    Multiply3x3_callee["Multiply3x3"]
    TriggerExplosionSectorList -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    TriggerExplosionSectorList -->|"call"| Multiply3x3_callee
    None_callee[""]
    TriggerExplosionSectorList -->|"call"| None_callee
    None_callee[""]
    TriggerExplosionSectorList -->|"call"| None_callee
    GetSpeed_callee["GetSpeed"]
    TriggerExplosionSectorList -->|"call"| GetSpeed_callee
    ApplyForce_callee["ApplyForce"]
    TriggerExplosionSectorList -->|"call"| ApplyForce_callee
    None_callee[""]
    TriggerExplosionSectorList --->|"indirect"| None_callee
    None_callee[""]
    TriggerExplosionSectorList -->|"call"| None_callee
    Add_callee["Add"]
    TriggerExplosionSectorList -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    TriggerExplosionSectorList -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    TriggerExplosionSectorList -->|"call"| _CPedDamageResponseCalculator_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    TriggerExplosionSectorList -->|"call"| ApplyMoveForce_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    TriggerExplosionSectorList -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    TriggerExplosionSectorList -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    TriggerExplosionSectorList -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    TriggerExplosionSectorList -->|"call"| ComputeDamageResponse_callee
    Add_callee["Add"]
    TriggerExplosionSectorList -->|"call"| Add_callee
    _CEventDamage_callee["~CEventDamage"]
    TriggerExplosionSectorList -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    TriggerExplosionSectorList -->|"call"| _CPedDamageResponseCalculator_callee
    ReportCrime_callee["ReportCrime"]
    TriggerExplosionSectorList -->|"call"| ReportCrime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosion` | `CWorld` | `0x60af60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TryToExplode` | `CObject` | `0x320a80` | `0x60b1fc` | No | Yes | TryToExplode |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60b2a0` | Yes | No |  |
| `WindowRespondsToExplosion` | `CGlass` | `0x32e260` | `0x60b2cc` | No | Yes | WindowRespondsToExplosion |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60b2e8` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x60b2f0` | No | Yes | AddToMovingList |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x60b318` | No | Yes | FindPlayerPed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x60b358` | No | No |  |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x60b37c` | No | Yes | ObjectDamage |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x60b3d4` | No | No |  |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x60b460` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x60b478` | No | Yes | Add |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x60b48c` | No | Yes | GetLocalDirection |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x60b4bc` | No | Yes | GenerateDamageEvent |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x60b4c4` | No | Yes | ~CEventKnockOffBike |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x60b548` | No | Yes | ApplyMoveForce |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x60b56c` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x60b5a0` | No | Yes | ApplyTurnForce |
| `ObjectDamage` | `CObject` | `0x32fd70` | `0x60b5c0` | No | Yes | ObjectDamage |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x60b5e8` | No | Yes | GetLocalDirection |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x60b620` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x60b654` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x60b660` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x60b678` | No | Yes | ComputeDamageResponse |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60b690` | Yes | No |  |
| `AddToMovingList` | `CPhysical` | `0x31b310` | `0x60b698` | No | Yes | AddToMovingList |
| `TriggerWaterHydrant` | `Fx_c` | `0x3287b0` | `0x60b6d4` | No | Yes | TriggerWaterHydrant |
| `SwitchVehicleToRealPhysics` | `CCarCtrl` | `0x323550` | `0x60b71c` | No | Yes | SwitchVehicleToRealPhysics |
| `InflictDamage` | `CVehicle` | `0x322d80` | `0x60b74c` | No | Yes | InflictDamage |
| `Multiply3x3` | `—` | `0x31f960` | `0x60b790` | No | Yes | Multiply3x3 |
| `Set` | `CColSphere` | `0x32b450` | `0x60b7b4` | No | Yes | Set |
| `GetColModel` | `CEntity` | `0x324040` | `0x60b7bc` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x60b7c8` | No | Yes | GetColModel |
| `Set` | `CColBox` | `0x3241b0` | `0x60b7e4` | No | Yes | Set |
| `ProcessSphereBox` | `CCollision` | `0x3290a0` | `0x60b808` | No | Yes | ProcessSphereBox |
| `Multiply3x3` | `—` | `0x31b400` | `0x60b81c` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x60b84c` | No | Yes | Multiply3x3 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x60b8f4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x60b8fc` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x60b918` | No | Yes | GetSpeed |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x60b984` | No | Yes | ApplyForce |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60ba18` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x60ba48` | No | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x60baf8` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x60bb00` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x60bb08` | No | Yes | ~CPedDamageResponseCalculator |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x60bb38` | No | Yes | ApplyMoveForce |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x60bb5c` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x60bb8c` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x60bb98` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x60bbb0` | No | Yes | ComputeDamageResponse |
| `Add` | `CEventGroup` | `0x3196e0` | `0x60bbd4` | No | Yes | Add |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x60bbdc` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x60bbe4` | No | Yes | ~CPedDamageResponseCalculator |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x60bc24` | No | Yes | ReportCrime |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c30` | — | — | INDIRECTION | No | Yes |
| `0x8d5340` | — | — | DATA | No | Yes |
| `0x60b05c` | CWorld::TriggerExplosion | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b080` | CWorld::TriggerExplosion | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b0a4` | CWorld::TriggerExplosion | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

