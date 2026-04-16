_Part 2 of 2_ | [Previous part](CProjectileInfo_Update_0x7ff218.md)

---

| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31b020, 8) |
| call_arg | callee: (ram, 0x31b020, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x7fefc8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10001013, 8) |
| global_write | addr: (unique, 0x1000188b, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Kill_callee["Kill"]
    Update -->|"call"| Kill_callee
    IsPointerValid_callee["IsPointerValid"]
    Update -->|"call"| IsPointerValid_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    SetPedsChoking_callee["SetPedsChoking"]
    Update -->|"call"| SetPedsChoking_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    Update -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    Update -->|"call"| CrossProduct_callee
    AddParticle_callee["AddParticle"]
    Update -->|"call"| AddParticle_callee
    IsPlayer_callee["IsPlayer"]
    Update -->|"call"| IsPlayer_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    Update -->|"call"| GetWeaponSlot_callee
    GetWeaponSlot_callee["GetWeaponSlot"]
    Update -->|"call"| GetWeaponSlot_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Update -->|"call"| GetIsLineOfSightClear_callee
    RemoveProjectile_callee["RemoveProjectile"]
    Update -->|"call"| RemoveProjectile_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    EvaluateTargetForHeatSeekingMissile_callee["EvaluateTargetForHeatSeekingMissile"]
    Update -->|"call"| EvaluateTargetForHeatSeekingMissile_callee
    EvaluateTargetForHeatSeekingMissile_callee["EvaluateTargetForHeatSeekingMissile"]
    Update -->|"call"| EvaluateTargetForHeatSeekingMissile_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    AttachEntityToEntity_callee["AttachEntityToEntity"]
    Update -->|"call"| AttachEntityToEntity_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Update -->|"call"| GetIsLineOfSightClear_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    Update -->|"call"| FindPlayerVehicle_callee
    powf_callee["powf"]
    Update -->|"call"| powf_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    Update -->|"call"| GetIsLineOfSightClear_callee
    RemoveProjectile_callee["RemoveProjectile"]
    Update -->|"call"| RemoveProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CProjectileInfo` | `0x3311d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7ff338` | No | Yes | Kill |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x7ff360` | No | Yes | IsPointerValid |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ff414` | No | Yes | rand |
| `SetPedsChoking` | `CWorld` | `0x330730` | `0x7ff45c` | No | Yes | SetPedsChoking |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7ff4a0` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ff4f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ff514` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ff568` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ff57c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7ff590` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7ff5a8` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7ff5c0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x7ff5cc` | No | Yes | CrossProduct |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7ff608` | No | Yes | AddParticle |
| `IsPlayer` | `CPed` | `0x328750` | `0x7ff660` | No | Yes | IsPlayer |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x7ff678` | No | Yes | GetWeaponSlot |
| `GetWeaponSlot` | `CPed` | `0x31b020` | `0x7ff698` | No | Yes | GetWeaponSlot |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x7ff798` | No | Yes | GetIsLineOfSightClear |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` | `0x7ff7a8` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7ff898` | No | Yes | FindPlayerVehicle |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x7ff8b8` | No | Yes | ReportFrontendAudioEvent |
| `EvaluateTargetForHeatSeekingMissile` | `CWeapon` | `0x32b2e0` | `0x7ff934` | No | Yes | EvaluateTargetForHeatSeekingMissile |
| `EvaluateTargetForHeatSeekingMissile` | `CWeapon` | `0x32b2e0` | `0x7ff988` | No | Yes | EvaluateTargetForHeatSeekingMissile |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7ff9d8` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7ffa54` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7ffa70` | No | Yes | FindPlayerVehicle |
| `AttachEntityToEntity` | `CPhysical` | `0x32f050` | `0x7ffab8` | No | Yes | AttachEntityToEntity |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x7ffb28` | No | Yes | GetIsLineOfSightClear |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ffc00` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ffc04` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7ffc40` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7ffc80` | No | Yes | Normalise |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7ffc90` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x7ffca8` | No | Yes | FindPlayerVehicle |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ffcf0` | No | Yes | powf |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x7ffe34` | No | Yes | GetIsLineOfSightClear |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` | `0x7ffe88` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949998` | — | — | DATA | No | Yes |
| `0x3311dc` | CProjectileInfo::Update | CProjectileInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a50` | — | — | INDIRECTION | No | Yes |
| `0x90fd08` | — | — | DATA | No | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

