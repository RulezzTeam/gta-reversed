# Function: `Play`

> **Qualified Name:** `FxSystem_c::Play`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b460` |
| **Signature** | `void Play(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b460` .. `0x31b46f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b460
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void Play(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Play @ 0x53f08c | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::Play(FxSystem_c *this)

{
  Play(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b46c` | **CALL** | `` | `(ram, 0x53f08c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b46c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b460 | — |
| stmt_0 | StmtNode | call | 0x31b46c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f08c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b46c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b46c | (ram, 0x53f08c, 8)((register, 0x4000, 8)) |  | (ram, 0x53f08c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b46c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b460\n0x31b46c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b460 | 0x31b46c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b460\n0x31b46f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b460 | 0x31b46f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f08c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Play["Play"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> Play
    StartFire_caller["StartFire"]
    StartFire_caller --> Play
    DoJetPackEffect_caller["DoJetPackEffect"]
    DoJetPackEffect_caller --> Play
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> Play
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> Play
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Play
    PreRender_caller["PreRender"]
    PreRender_caller --> Play
    CreateEntityFx_caller["CreateEntityFx"]
    CreateEntityFx_caller --> Play
    DoHeliDustEffect_caller["DoHeliDustEffect"]
    DoHeliDustEffect_caller --> Play
    DoNitroEffect_caller["DoNitroEffect"]
    DoNitroEffect_caller --> Play
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> Play
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> Play
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Play
    ProcessFire_caller["ProcessFire"]
    ProcessFire_caller --> Play
    ExtinguishPointWithWater_caller["ExtinguishPointWithWater"]
    ExtinguishPointWithWater_caller --> Play
    PreRender_caller["PreRender"]
    PreRender_caller --> Play
    StartFire_caller["StartFire"]
    StartFire_caller --> Play
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> Play
    CreateFxSysForStrength_caller["CreateFxSysForStrength"]
    CreateFxSysForStrength_caller --> Play
    AddDamagedVehicleParticles_caller["AddDamagedVehicleParticles"]
    AddDamagedVehicleParticles_caller --> Play
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> Play
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> Play
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> Play
    DoWeaponEffect_caller["DoWeaponEffect"]
    DoWeaponEffect_caller --> Play
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> Play
    DoPlaneGunFireFX_caller["DoPlaneGunFireFX"]
    DoPlaneGunFireFX_caller --> Play
    Play_callee["Play"]
    Play -->|"call"| Play_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `CTaskSimpleSwim` | `0x7588ac` |
| `StartFire` | `CFireManager` | `0x5d45b0` |
| `DoJetPackEffect` | `CTaskSimpleJetPack` | `0x74c190` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `ProcessControl` | `CBike` | `0x782bc8` |
| `PreRender` | `CBoat` | `0x78cfec` |
| `CreateEntityFx` | `Fx_c` | `0x536b4c` |
| `DoHeliDustEffect` | `CAutomobile` | `0x780db0` |
| `DoNitroEffect` | `CAutomobile` | `0x77efe8` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `VehicleDamage` | `CPlane` | `0x79bea4` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `ProcessFire` | `CFire` | `0x5d3ad4` |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `AddWeaponModel` | `CPed` | `0x69b174` |
| `CreateFxSysForStrength` | `CFire` | `0x5d4840` |
| `AddDamagedVehicleParticles` | `CVehicle` | `0x7ae24c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |
| `DoWeaponEffect` | `CWeapon` | `0x806d5c` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `DoPlaneGunFireFX` | `CVehicle` | `0x7b3b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Play` | `FxSystem_c` | `0x53f08c` | `0x31b46c` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69b29c` | CPed::AddWeaponModel | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d42ec` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d44c0` | CFire::ProcessFire | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4774` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d4c28` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5200` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d55b0` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6506e4` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698824` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c1ec` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74c240` | CTaskSimpleJetPack::DoJetPackEffect | CTaskSimpleJetPack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758694` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7588fc` | CTaskSimpleSwim::CreateFxSystem | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7714f8` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f17c` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f214` | CAutomobile::DoNitroEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7810e4` | CAutomobile::DoHeliDustEffect | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784e00` | CBike::ProcessControl | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d448` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78d4a8` | CBoat::PreRender | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e30c` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b6d8` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b734` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b790` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b7ec` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79c3a4` | CPlane::VehicleDamage | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae310` | CVehicle::AddDamagedVehicleParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3e68` | CVehicle::DoPlaneGunFireFX | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fedc0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806e50` | CWeapon::DoWeaponEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536bbc` | Fx_c::CreateEntityFx | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d48cc` | CFire::CreateFxSysForStrength | CFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5265e4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | FxSystem_c::Play | FxSystem_c | DATA | Yes | Yes |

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

