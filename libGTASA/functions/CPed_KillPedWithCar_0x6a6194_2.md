_Part 2 of 2_ | [Previous part](CPed_KillPedWithCar_0x6a6194.md)

---

| 130 | 132 |
| 128 | 133 |
| 128 | 134 |
| 134 | 135 |
| 134 | 136 |
| 135 | 139 |
| 140 | 141 |
| 140 | 142 |
| 142 | 143 |
| 142 | 144 |
| 142 | 145 |
| 145 | 146 |
| 145 | 147 |
| 147 | 148 |
| 147 | 149 |
| 153 | 154 |
| 153 | 155 |
| 155 | 156 |
| 155 | 157 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 128 | — | 4 | 0..3 | 134, 133, 130, 129 | out_edges=4 |
| indirect_branch | 7 | 0x6a6bd8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | fImpulse | float |
| parameter | pVehicle | CVehicle * |
| parameter | bAddAnims | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0x1000209a, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31e6b0, 8) |
| global_write | addr: (unique, 0x10002110, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100011d7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x32ffd0, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    KillPedWithCar["KillPedWithCar"]
    KillPedWithCar_caller["KillPedWithCar"]
    KillPedWithCar_caller --> KillPedWithCar
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    KillPedWithCar -->|"call"| GetSimplestActiveTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    KillPedWithCar -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    KillPedWithCar --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    KillPedWithCar -->|"call"| IsPlayer_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    KillPedWithCar -->|"call"| FindActiveTaskByType_callee
    IsPlayer_callee["IsPlayer"]
    KillPedWithCar -->|"call"| IsPlayer_callee
    GetLocalDirection_callee["GetLocalDirection"]
    KillPedWithCar -->|"call"| GetLocalDirection_callee
    IsPlayer_callee["IsPlayer"]
    KillPedWithCar -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    KillPedWithCar -->|"call"| IsPlayer_callee
    rand_callee["rand"]
    KillPedWithCar -->|"call"| rand_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    KillPedWithCar -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    KillPedWithCar -->|"call"| None_callee
    GetPad_callee["GetPad"]
    KillPedWithCar -->|"call"| GetPad_callee
    StartShake_callee["StartShake"]
    KillPedWithCar -->|"call"| StartShake_callee
    GetLocalDirection_callee["GetLocalDirection"]
    KillPedWithCar -->|"call"| GetLocalDirection_callee
    GetColModel_callee["GetColModel"]
    KillPedWithCar -->|"call"| GetColModel_callee
    KnockDownPeds_callee["KnockDownPeds"]
    KillPedWithCar -->|"call"| KnockDownPeds_callee
    AddAudioEvent_callee["AddAudioEvent"]
    KillPedWithCar -->|"call"| AddAudioEvent_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    KillPedWithCar -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    KillPedWithCar -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    KillPedWithCar -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    KillPedWithCar -->|"call"| ComputeDamageResponse_callee
    BlendAnimation_callee["BlendAnimation"]
    KillPedWithCar -->|"call"| BlendAnimation_callee
    Add_callee["Add"]
    KillPedWithCar -->|"call"| Add_callee
    IsPlayer_callee["IsPlayer"]
    KillPedWithCar -->|"call"| IsPlayer_callee
    KnockDownPeds_callee["KnockDownPeds"]
    KillPedWithCar -->|"call"| KnockDownPeds_callee
    AddAudioEvent_callee["AddAudioEvent"]
    KillPedWithCar -->|"call"| AddAudioEvent_callee
    Normalise_callee["Normalise"]
    KillPedWithCar -->|"call"| Normalise_callee
    KnockDownPeds_callee["KnockDownPeds"]
    KillPedWithCar -->|"call"| KnockDownPeds_callee
    AddAudioEvent_callee["AddAudioEvent"]
    KillPedWithCar -->|"call"| AddAudioEvent_callee
    GetColModel_callee["GetColModel"]
    KillPedWithCar -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    KillPedWithCar -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    KillPedWithCar -->|"call"| GetColModel_callee
    GetColModel_callee["GetColModel"]
    KillPedWithCar -->|"call"| GetColModel_callee
    KnockDownPeds_callee["KnockDownPeds"]
    KillPedWithCar -->|"call"| KnockDownPeds_callee
    AddAudioEvent_callee["AddAudioEvent"]
    KillPedWithCar -->|"call"| AddAudioEvent_callee
    GetColModel_callee["GetColModel"]
    KillPedWithCar -->|"call"| GetColModel_callee
    rand_callee["rand"]
    KillPedWithCar -->|"call"| rand_callee
    Normalise_callee["Normalise"]
    KillPedWithCar -->|"call"| Normalise_callee
    RemoveBonnetInPedCollision_callee["RemoveBonnetInPedCollision"]
    KillPedWithCar -->|"call"| RemoveBonnetInPedCollision_callee
    rand_callee["rand"]
    KillPedWithCar -->|"call"| rand_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    KillPedWithCar -->|"call"| ApplyTurnForce_callee
    KnockDownPeds_callee["KnockDownPeds"]
    KillPedWithCar -->|"call"| KnockDownPeds_callee
    AddAudioEvent_callee["AddAudioEvent"]
    KillPedWithCar -->|"call"| AddAudioEvent_callee
    ReportCrime_callee["ReportCrime"]
    KillPedWithCar -->|"call"| ReportCrime_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    KillPedWithCar -->|"call"| CPedDamageResponseCalculator_callee
    CEventDamage_callee["CEventDamage"]
    KillPedWithCar -->|"call"| CEventDamage_callee
    rand_callee["rand"]
    KillPedWithCar -->|"call"| rand_callee
    AffectsPed_callee["AffectsPed"]
    KillPedWithCar -->|"call"| AffectsPed_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    KillPedWithCar -->|"call"| ComputeDamageResponse_callee
    BlendAnimation_callee["BlendAnimation"]
    KillPedWithCar -->|"call"| BlendAnimation_callee
    Add_callee["Add"]
    KillPedWithCar -->|"call"| Add_callee
    Say_callee["Say"]
    KillPedWithCar -->|"call"| Say_callee
    _CEventDamage_callee["~CEventDamage"]
    KillPedWithCar -->|"call"| _CEventDamage_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    KillPedWithCar -->|"call"| _CPedDamageResponseCalculator_callee
    Normalise_callee["Normalise"]
    KillPedWithCar -->|"call"| Normalise_callee
    None_callee[""]
    KillPedWithCar -->|"call"| None_callee
    None_callee[""]
    KillPedWithCar -->|"call"| None_callee
    ApplyForce_callee["ApplyForce"]
    KillPedWithCar -->|"call"| ApplyForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `KillPedWithCar` | `CPed` | `0x330030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6a61d4` | No | Yes | GetSimplestActiveTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6a61e4` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a61f0` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6a6250` | No | Yes | IsPlayer |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x6a6290` | No | Yes | FindActiveTaskByType |
| `IsPlayer` | `CPed` | `0x328750` | `0x6a6324` | No | Yes | IsPlayer |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x6a6374` | No | Yes | GetLocalDirection |
| `IsPlayer` | `CPed` | `0x328750` | `0x6a6380` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6a63b4` | No | Yes | IsPlayer |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a63cc` | No | Yes | rand |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x6a63dc` | No | Yes | FindPlayerVehicle |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a6434` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x6a6448` | No | Yes | GetPad |
| `StartShake` | `CPad` | `0x31e6b0` | `0x6a6458` | No | Yes | StartShake |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x6a6484` | No | Yes | GetLocalDirection |
| `GetColModel` | `CEntity` | `0x324040` | `0x6a6490` | No | Yes | GetColModel |
| `KnockDownPeds` | `CLocalisation` | `0x32ffd0` | `0x6a64cc` | No | Yes | KnockDownPeds |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x6a64e4` | No | Yes | AddAudioEvent |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6a6514` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x6a6548` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x6a6554` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x6a6570` | No | Yes | ComputeDamageResponse |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6a6598` | No | Yes | BlendAnimation |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6a65c0` | No | Yes | Add |
| `IsPlayer` | `CPed` | `0x328750` | `0x6a65c8` | No | Yes | IsPlayer |
| `KnockDownPeds` | `CLocalisation` | `0x32ffd0` | `0x6a666c` | No | Yes | KnockDownPeds |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x6a6684` | No | Yes | AddAudioEvent |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a66b0` | No | Yes | Normalise |
| `KnockDownPeds` | `CLocalisation` | `0x32ffd0` | `0x6a6738` | No | Yes | KnockDownPeds |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x6a6750` | No | Yes | AddAudioEvent |
| `GetColModel` | `CEntity` | `0x324040` | `0x6a67bc` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x6a6850` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x6a685c` | No | Yes | GetColModel |
| `GetColModel` | `CEntity` | `0x324040` | `0x6a6868` | No | Yes | GetColModel |
| `KnockDownPeds` | `CLocalisation` | `0x32ffd0` | `0x6a68b0` | No | Yes | KnockDownPeds |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x6a68c8` | No | Yes | AddAudioEvent |
| `GetColModel` | `CEntity` | `0x324040` | `0x6a6958` | No | Yes | GetColModel |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a6998` | No | Yes | rand |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a69d4` | No | Yes | Normalise |
| `RemoveBonnetInPedCollision` | `CAutomobile` | `0x322cf0` | `0x6a6a2c` | No | Yes | RemoveBonnetInPedCollision |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a6a38` | No | Yes | rand |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x6a6ad0` | No | Yes | ApplyTurnForce |
| `KnockDownPeds` | `CLocalisation` | `0x32ffd0` | `0x6a6b18` | No | Yes | KnockDownPeds |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x6a6b30` | No | Yes | AddAudioEvent |
| `ReportCrime` | `CCrime` | `0x31ed10` | `0x6a6b60` | No | Yes | ReportCrime |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x6a6b80` | No | Yes | CPedDamageResponseCalculator |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x6a6bb0` | No | Yes | CEventDamage |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6a6bb4` | No | Yes | rand |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x6a6c4c` | No | Yes | AffectsPed |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x6a6cc0` | No | Yes | ComputeDamageResponse |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6a6ce0` | No | Yes | BlendAnimation |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6a6d04` | No | Yes | Add |
| `Say` | `CPed` | `0x325d10` | `0x6a6d54` | No | Yes | Say |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x6a6d5c` | No | Yes | ~CEventDamage |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x6a6d64` | No | Yes | ~CPedDamageResponseCalculator |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6a6db0` | No | Yes | Normalise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a6e08` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6a6e18` | No | No |  |
| `ApplyForce` | `CPhysical` | `0x32c2f0` | `0x6a6e50` | No | Yes | ApplyForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490c8` | — | — | DATA | No | Yes |
| `0x33003c` | CPed::KillPedWithCar | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87d270` | — | — | INDIRECTION | No | Yes |
| `0x8e3e98` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
