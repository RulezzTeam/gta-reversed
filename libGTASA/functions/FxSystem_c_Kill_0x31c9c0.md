# Function: `Kill`

> **Qualified Name:** `FxSystem_c::Kill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c9c0` |
| **Signature** | `void Kill(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c9c0` .. `0x31c9cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c9c0
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void Kill(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x53f2f0 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::Kill(FxSystem_c *this)

{
  Kill(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c9cc` | **CALL** | `` | `(ram, 0x53f2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c9c0 | — |
| stmt_0 | StmtNode | call | 0x31c9cc | 0 |
| expr_1 | ExprNode | None (ram, 0x53f2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c9cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c9cc | (ram, 0x53f2f0, 8)((register, 0x4000, 8)) |  | (ram, 0x53f2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c9cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c9c0\n0x31c9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c9c0 | 0x31c9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c9c0\n0x31c9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c9c0 | 0x31c9cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Kill["Kill"]
    _CPlane_caller["~CPlane"]
    _CPlane_caller --> Kill
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> Kill
    RemoveProjectile_caller["RemoveProjectile"]
    RemoveProjectile_caller --> Kill
    _CHeli_caller["~CHeli"]
    _CHeli_caller --> Kill
    Extinguish_caller["Extinguish"]
    Extinguish_caller --> Kill
    StartFire_caller["StartFire"]
    StartFire_caller --> Kill
    RemoveAllScriptFires_caller["RemoveAllScriptFires"]
    RemoveAllScriptFires_caller --> Kill
    RenderJetPack_caller["RenderJetPack"]
    RenderJetPack_caller --> Kill
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Kill
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Kill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Kill
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> Kill
    _CBoat_caller["~CBoat"]
    _CBoat_caller --> Kill
    _CBoat_caller["~CBoat"]
    _CBoat_caller --> Kill
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> Kill
    IsProjectileInRange_caller["IsProjectileInRange"]
    IsProjectileInRange_caller --> Kill
    GetNextFreeFire_caller["GetNextFreeFire"]
    GetNextFreeFire_caller --> Kill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> Kill
    CreateFxSysForStrength_caller["CreateFxSysForStrength"]
    CreateFxSysForStrength_caller --> Kill
    ProcessSwimAnims_caller["ProcessSwimAnims"]
    ProcessSwimAnims_caller --> Kill
    AddDamagedVehicleParticles_caller["AddDamagedVehicleParticles"]
    AddDamagedVehicleParticles_caller --> Kill
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Kill
    StopWeaponEffect_caller["StopWeaponEffect"]
    StopWeaponEffect_caller --> Kill
    RemoveDetonatorProjectiles_caller["RemoveDetonatorProjectiles"]
    RemoveDetonatorProjectiles_caller --> Kill
    DestroyEntityFx_caller["DestroyEntityFx"]
    DestroyEntityFx_caller --> Kill
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> Kill
    _CAutomobile_caller["~CAutomobile"]
    _CAutomobile_caller --> Kill
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> Kill
    RemoveScriptFire_caller["RemoveScriptFire"]
    RemoveScriptFire_caller --> Kill
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> Kill
    Update_caller["Update"]
    Update_caller --> Kill
    Update_caller["Update"]
    Update_caller --> Kill
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> Kill
    RemoveFXSystem_caller["RemoveFXSystem"]
    RemoveFXSystem_caller --> Kill
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> Kill
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> Kill
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Kill
    RemoveIfThisIsAProjectile_caller["RemoveIfThisIsAProjectile"]
    RemoveIfThisIsAProjectile_caller --> Kill
    ExtinguishPointWithWater_caller["ExtinguishPointWithWater"]
    ExtinguishPointWithWater_caller --> Kill
    PreRender_caller["PreRender"]
    PreRender_caller --> Kill
    StartFire_caller["StartFire"]
    StartFire_caller --> Kill
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Kill
    ExtinguishPoint_caller["ExtinguishPoint"]
    ExtinguishPoint_caller --> Kill
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> Kill
    NitrousControl_caller["NitrousControl"]
    NitrousControl_caller --> Kill
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Kill
    StopNitroEffect_caller["StopNitroEffect"]
    StopNitroEffect_caller --> Kill
    _CTaskSimpleJetPack_caller["~CTaskSimpleJetPack"]
    _CTaskSimpleJetPack_caller --> Kill
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> Kill
    DestroyFxSystem_caller["DestroyFxSystem"]
    DestroyFxSystem_caller --> Kill
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> Kill
    StopJetPackEffect_caller["StopJetPackEffect"]
    StopJetPackEffect_caller --> Kill
    Kill_callee["Kill"]
    Kill -->|"call"| Kill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPlane` | `CPlane` | `0x799298` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` |
| `~CHeli` | `CHeli` | `0x7938a8` |
| `Extinguish` | `CFire` | `0x5d31fc` |
| `StartFire` | `CFireManager` | `0x5d45b0` |
| `RemoveAllScriptFires` | `CFireManager` | `0x5d56c4` |
| `RenderJetPack` | `CTaskSimpleJetPack` | `0x74be10` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `Shutdown` | `CFireManager` | `0x5d3140` |
| `ProcessPed` | `CTaskSimpleSwim` | `0x756210` |
| `~CAutomobile` | `CAutomobile` | `0x76ecd4` |
| `~CBoat` | `CBoat` | `0x78ce60` |
| `~CBoat` | `CBoat` | `0x78cec8` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `IsProjectileInRange` | `CProjectileInfo` | `0x7ffef0` |
| `GetNextFreeFire` | `CFireManager` | `0x5d3288` |
| `ProcessPed` | `CTaskSimpleJetPack` | `0x74aca4` |
| `CreateFxSysForStrength` | `CFire` | `0x5d4840` |
| `ProcessSwimAnims` | `CTaskSimpleSwim` | `0x757404` |
| `AddDamagedVehicleParticles` | `CVehicle` | `0x7ae24c` |
| `ProcessControl` | `CHeli` | `0x793978` |
| `StopWeaponEffect` | `CWeapon` | `0x807c18` |
| `RemoveDetonatorProjectiles` | `CProjectileInfo` | `0x7feef4` |
| `DestroyEntityFx` | `Fx_c` | `0x536bd0` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `~CAutomobile` | `CAutomobile` | `0x76ed78` |
| `MakeAbortable` | `CTaskSimpleSwim` | `0x7560f0` |
| `RemoveScriptFire` | `CFireManager` | `0x5d5604` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `Update` | `CWeapon` | `0x807730` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `RemoveFXSystem` | `CProjectileInfo` | `0x7fe468` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `RemoveIfThisIsAProjectile` | `CProjectileInfo` | `0x80013c` |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |
| `ExtinguishPoint` | `CFireManager` | `0x5d4d8c` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |
| `NitrousControl` | `CAutomobile` | `0x777034` |
| `ProcessControl` | `CPlane` | `0x7993b8` |
| `StopNitroEffect` | `CAutomobile` | `0x76ed3c` |
| `~CTaskSimpleJetPack` | `CTaskSimpleJetPack` | `0x74aaa0` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `DestroyFxSystem` | `CTaskSimpleSwim` | `0x7561e4` |
| `MakeAbortable` | `CTaskSimpleJetPack` | `0x74aba8` |
| `StopJetPackEffect` | `CTaskSimpleJetPack` | `0x74ab48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x53f2f0` | `0x31c9cc` | No | No |  |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536c1c` | Fx_c::DestroyEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3190` | CFireManager::Shutdown | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3230` | CFire::Extinguish | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3330` | CFireManager::GetNextFreeFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3bc8` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4298` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d433c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d446c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d456c` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d471c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4bcc` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4864` | CFire::CreateFxSysForStrength | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4e0c` | CFireManager::ExtinguishPoint | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4ff4` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d51a0` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d52f0` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5360` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d54d4` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5554` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5660` | CFireManager::RemoveScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5718` | CFireManager::RemoveAllScriptFires | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ab10` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ab20` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ab60` | CTaskSimpleJetPack::StopJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ab70` | CTaskSimpleJetPack::StopJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ac70` | CTaskSimpleJetPack::MakeAbortable | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ac80` | CTaskSimpleJetPack::MakeAbortable | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74ace8` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74acf8` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74be58` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74be68` | CTaskSimpleJetPack::RenderJetPack | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756198` | CTaskSimpleSwim::MakeAbortable | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7561fc` | CTaskSimpleSwim::DestroyFxSystem | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7563d4` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757600` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758220` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ecfc` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed0c` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed1c` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed54` | CAutomobile::StopNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ed64` | CAutomobile::StopNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76eda0` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76edb0` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76edc0` | CAutomobile::~CAutomobile | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771240` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d04` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774d14` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7770a4` | CAutomobile::NitrousControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7770b4` | CAutomobile::NitrousControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781000` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784d90` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ce88` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ce98` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cea8` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cef0` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf00` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78cf10` | CBoat::~CBoat | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e1f4` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7938fc` | CHeli::~CHeli | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7939b4` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7992ec` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799330` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799340` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799350` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799360` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799370` | CPlane::~CPlane | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799604` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3d0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3e0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3f0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b400` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b410` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b66c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c368` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae384` | CVehicle::AddDamagedVehicleParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe4a0` | CProjectileInfo::RemoveFXSystem | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fef8c` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff134` | CProjectileInfo::RemoveProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff338` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fffe8` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80019c` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806eac` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807bf8` | CWeapon::Update | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807c3c` | CWeapon::StopWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f04f0` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5266ac` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | FxSystem_c::Kill | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

