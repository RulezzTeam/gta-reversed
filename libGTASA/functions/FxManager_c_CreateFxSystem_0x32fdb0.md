# Function: `CreateFxSystem`

> **Qualified Name:** `FxManager_c::CreateFxSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fdb0` |
| **Signature** | `FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation)` |
| **Return Type** | `FxSystem_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fdb0` .. `0x32fdbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fdb0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: FxSystem_c * CreateFxSystem(FxManager_c * this, char * bpName, RwV3d * offsetPos, RwMatrix * parentMat, bool8 forceCreation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x53e520 | FxManager_c
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: RwMatrix * | RwMatrix
 */

FxSystem_c * __thiscall
FxManager_c::CreateFxSystem
          (FxManager_c *this,char *bpName,RwV3d *offsetPos,RwMatrix *parentMat,bool8 forceCreation)

{
  FxSystem_c *pFVar1;
  
  pFVar1 = CreateFxSystem(this,bpName,offsetPos,parentMat,forceCreation);
  return pFVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fdbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x53e520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32fdbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| offsetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bpName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| forceCreation | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| parentMat | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |
| offsetPos | RwV3d * | 1 |
| bpName | char * | 1 |
| forceCreation | typedef bool8 uchar | 1 |
| parentMat | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | FxManager_c * | (register, 0x4000, 8) |
| pFVar1 | FxSystem_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fdb0 | — |
| stmt_0 | StmtNode | call | 0x32fdbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x53e520, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fdbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fdbc | (register, 0x4000, 8) = (ram, 0x53e520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x53e520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32fdbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fdb0\n0x32fdbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fdb0 | 0x32fdbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fdb0\n0x32fdbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fdb0 | 0x32fdbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |
| parameter | offsetPos | RwV3d * |
| parameter | bpName | char * |
| parameter | forceCreation | typedef bool8 uchar |
| parameter | parentMat | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53e520, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFxSystem["CreateFxSystem"]
    TriggerTankFire_caller["TriggerTankFire"]
    TriggerTankFire_caller --> CreateFxSystem
    Update_caller["Update"]
    Update_caller --> CreateFxSystem
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> CreateFxSystem
    StartFire_caller["StartFire"]
    StartFire_caller --> CreateFxSystem
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> CreateFxSystem
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> CreateFxSystem
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> CreateFxSystem
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CreateFxSystem
    InitStaticSystems_caller["InitStaticSystems"]
    InitStaticSystems_caller --> CreateFxSystem
    Update_caller["Update"]
    Update_caller --> CreateFxSystem
    PreRender_caller["PreRender"]
    PreRender_caller --> CreateFxSystem
    CreateEntityFx_caller["CreateEntityFx"]
    CreateEntityFx_caller --> CreateFxSystem
    TriggerBulletSplash_caller["TriggerBulletSplash"]
    TriggerBulletSplash_caller --> CreateFxSystem
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> CreateFxSystem
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> CreateFxSystem
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CreateFxSystem
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> CreateFxSystem
    TriggerWaterSplash_caller["TriggerWaterSplash"]
    TriggerWaterSplash_caller --> CreateFxSystem
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CreateFxSystem
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> CreateFxSystem
    ExtinguishPointWithWater_caller["ExtinguishPointWithWater"]
    ExtinguishPointWithWater_caller --> CreateFxSystem
    PreRender_caller["PreRender"]
    PreRender_caller --> CreateFxSystem
    StartFire_caller["StartFire"]
    StartFire_caller --> CreateFxSystem
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateFxSystem
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> CreateFxSystem
    CreateFxSysForStrength_caller["CreateFxSysForStrength"]
    CreateFxSysForStrength_caller --> CreateFxSystem
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> CreateFxSystem
    AddDamagedVehicleParticles_caller["AddDamagedVehicleParticles"]
    AddDamagedVehicleParticles_caller --> CreateFxSystem
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> CreateFxSystem
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> CreateFxSystem
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> CreateFxSystem
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> CreateFxSystem
    TriggerFootSplash_caller["TriggerFootSplash"]
    TriggerFootSplash_caller --> CreateFxSystem
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> CreateFxSystem
    DoPlaneGunFireFX_caller["DoPlaneGunFireFX"]
    DoPlaneGunFireFX_caller --> CreateFxSystem
    TakePhotograph_caller["TakePhotograph"]
    TakePhotograph_caller --> CreateFxSystem
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CreateFxSystem
    TriggerWaterHydrant_caller["TriggerWaterHydrant"]
    TriggerWaterHydrant_caller --> CreateFxSystem
    CreateFxSystem_callee["CreateFxSystem"]
    CreateFxSystem -->|"call"| CreateFxSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerTankFire` | `Fx_c` | `0x5368a0` |
| `Update` | `CExplosion` | `0x7fdc88` |
| `CreateFxSystem` | `CTaskSimpleSwim` | `0x7588ac` |
| `StartFire` | `CFireManager` | `0x5d45b0` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `InitStaticSystems` | `Fx_c` | `0x533b18` |
| `Update` | `CFireManager` | `0x5d361c` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `CreateEntityFx` | `Fx_c` | `0x536b4c` |
| `TriggerBulletSplash` | `Fx_c` | `0x536a24` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `TriggerWaterSplash` | `Fx_c` | `0x536994` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `CreateFxSysForStrength` | `CFire` | `0x5d4840` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `AddDamagedVehicleParticles` | `CVehicle` | `0x7ae24c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `TriggerGunshot` | `Fx_c` | `0x536594` |
| `TriggerFootSplash` | `Fx_c` | `0x536ab4` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` |
| `TakePhotograph` | `CWeapon` | `0x803d80` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `TriggerWaterHydrant` | `Fx_c` | `0x536504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x53e520` | `0x32fdbc` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b27c` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533b54` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533b74` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533b94` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533bb4` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533bd4` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533bf4` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533c14` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533c34` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533c54` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533c74` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533c94` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533cb4` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533cd4` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533cf4` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533d14` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533d34` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533d54` | Fx_c::InitStaticSystems | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536580` | Fx_c::TriggerWaterHydrant | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5366ec` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536728` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536954` | Fx_c::TriggerTankFire | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536a10` | Fx_c::TriggerWaterSplash | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536aa0` | Fx_c::TriggerBulletSplash | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b30` | Fx_c::TriggerFootSplash | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b80` | Fx_c::CreateEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3878` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d42e0` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d44b4` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4768` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4c1c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d48b4` | CFire::CreateFxSysForStrength | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d51f4` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d55a4` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698804` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728b84` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a954` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c1e0` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c234` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7584a0` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758504` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758570` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7585d8` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758680` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7588e8` | CTaskSimpleSwim::CreateFxSystem | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7714ec` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f164` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f1e4` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7810cc` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784df4` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d43c` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e300` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b6cc` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b728` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b784` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b7e0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c398` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae304` | CVehicle::AddDamagedVehicleParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3d18` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3e3c` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe1d4` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe260` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe2ec` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fedb0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e3c` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803dc8` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd788` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fdc5c` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526554` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527b1c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527c84` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527dec` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FxManager_c::CreateFxSystem | FxManager_c | DATA | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

