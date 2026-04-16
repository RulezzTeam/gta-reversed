# Function: `AddParticle`

> **Qualified Name:** `FxSystem_c::AddParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329450` |
| **Signature** | `void AddParticle(FxSystem_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329450` .. `0x32945f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329450
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void AddParticle(FxSystem_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float lightMult, float lightMultLimit, bool8 createLocal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddParticle @ 0x53f3c0 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void __thiscall
FxSystem_c::AddParticle
          (FxSystem_c *this,RwV3d *pos,RwV3d *vel,float timeSince,FxPrtMult_c *fxMults,float zRot,
          float lightMult,float lightMultLimit,bool8 createLocal)

{
  AddParticle(this,pos,vel,timeSince,fxMults,zRot,lightMult,lightMultLimit,createLocal);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32945c` | **CALL** | `` | `(ram, 0x53f3c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32945c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fxMults | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| timeSince | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| lightMult | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| zRot | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| createLocal | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| lightMultLimit | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystem_c * | 1 |
| vel | RwV3d * | 1 |
| pos | RwV3d * | 1 |
| fxMults | FxPrtMult_c * | 1 |
| timeSince | float | 1 |
| lightMult | float | 1 |
| zRot | float | 1 |
| createLocal | typedef bool8 uchar | 1 |
| lightMultLimit | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329450 | — |
| stmt_0 | StmtNode | call | 0x32945c | 0 |
| expr_1 | ExprNode | None (ram, 0x53f3c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32945c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32945c | (ram, 0x53f3c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 8), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4020, 1)) |  | (ram, 0x53f3c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32945c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329450\n0x32945c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329450 | 0x32945c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329450\n0x32945f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329450 | 0x32945f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |
| parameter | vel | RwV3d * |
| parameter | pos | RwV3d * |
| parameter | fxMults | FxPrtMult_c * |
| parameter | timeSince | float |
| parameter | lightMult | float |
| parameter | zRot | float |
| parameter | createLocal | typedef bool8 uchar |
| parameter | lightMultLimit | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f3c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddParticle["AddParticle"]
    AddWheelMud_caller["AddWheelMud"]
    AddWheelMud_caller --> AddParticle
    AddBlood_caller["AddBlood"]
    AddBlood_caller --> AddParticle
    AddWheelGrass_caller["AddWheelGrass"]
    AddWheelGrass_caller --> AddParticle
    AddTyreBurst_caller["AddTyreBurst"]
    AddTyreBurst_caller --> AddParticle
    AddWheelSand_caller["AddWheelSand"]
    AddWheelSand_caller --> AddParticle
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> AddParticle
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> AddParticle
    AddSparks_caller["AddSparks"]
    AddSparks_caller --> AddParticle
    AddGunshell_caller["AddGunshell"]
    AddGunshell_caller --> AddParticle
    Update_caller["Update"]
    Update_caller --> AddParticle
    AddWheelGravel_caller["AddWheelGravel"]
    AddWheelGravel_caller --> AddParticle
    AddSandStormParticles_caller["AddSandStormParticles"]
    AddSandStormParticles_caller --> AddParticle
    AddPunchImpact_caller["AddPunchImpact"]
    AddPunchImpact_caller --> AddParticle
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> AddParticle
    ProcessHarvester_caller["ProcessHarvester"]
    ProcessHarvester_caller --> AddParticle
    AddBulletImpact_caller["AddBulletImpact"]
    AddBulletImpact_caller --> AddParticle
    AddRain_caller["AddRain"]
    AddRain_caller --> AddParticle
    AddDebris_caller["AddDebris"]
    AddDebris_caller --> AddParticle
    DoBurnEffect_caller["DoBurnEffect"]
    DoBurnEffect_caller --> AddParticle
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> AddParticle
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> AddParticle
    Render_caller["Render"]
    Render_caller --> AddParticle
    AddSplashParticles_caller["AddSplashParticles"]
    AddSplashParticles_caller --> AddParticle
    ExtinguishPointWithWater_caller["ExtinguishPointWithWater"]
    ExtinguishPointWithWater_caller --> AddParticle
    PreRender_caller["PreRender"]
    PreRender_caller --> AddParticle
    PushPeds_caller["PushPeds"]
    PushPeds_caller --> AddParticle
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> AddParticle
    DoBoatSplashes_caller["DoBoatSplashes"]
    DoBoatSplashes_caller --> AddParticle
    AddGlass_caller["AddGlass"]
    AddGlass_caller --> AddParticle
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> AddParticle
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> AddParticle
    AddWheelDust_caller["AddWheelDust"]
    AddWheelDust_caller --> AddParticle
    Render_caller["Render"]
    Render_caller --> AddParticle
    AddWaterSplashParticles_caller["AddWaterSplashParticles"]
    AddWaterSplashParticles_caller --> AddParticle
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> AddParticle
    AddWheelSpray_caller["AddWheelSpray"]
    AddWheelSpray_caller --> AddParticle
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> AddParticle
    AddWood_caller["AddWood"]
    AddWood_caller --> AddParticle
    DoCollisionResponse_caller["DoCollisionResponse"]
    DoCollisionResponse_caller --> AddParticle
    Update_caller["Update"]
    Update_caller --> AddParticle
    dmgDrawCarCollidingParticles_caller["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles_caller --> AddParticle
    AddParticle_callee["AddParticle"]
    AddParticle -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWheelMud` | `Fx_c` | `0x535b20` |
| `AddBlood` | `Fx_c` | `0x533f8c` |
| `AddWheelGrass` | `Fx_c` | `0x5355d8` |
| `AddTyreBurst` | `Fx_c` | `0x53486c` |
| `AddWheelSand` | `Fx_c` | `0x535dcc` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `AddSparks` | `Fx_c` | `0x534614` |
| `AddGunshell` | `CWeapon` | `0x80572c` |
| `Update` | `CProjectileInfo` | `0x7ff218` |
| `AddWheelGravel` | `Fx_c` | `0x53587c` |
| `AddSandStormParticles` | `CWeather` | `0x7f2668` |
| `AddPunchImpact` | `Fx_c` | `0x534d00` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `ProcessHarvester` | `CAutomobile` | `0x777c58` |
| `AddBulletImpact` | `Fx_c` | `0x5349f8` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
| `AddDebris` | `Fx_c` | `0x534e30` |
| `DoBurnEffect` | `CObject` | `0x63dc2c` |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `Render` | `CWaterCannon` | `0x7efad8` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `ExtinguishPointWithWater` | `CFireManager` | `0x5d4e80` |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PushPeds` | `CWaterCannon` | `0x7ef6ac` |
| `ProcessFlyingCarStuff` | `CPlane` | `0x799f40` |
| `DoBoatSplashes` | `CVehicle` | `0x7ad608` |
| `AddGlass` | `Fx_c` | `0x535094` |
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `ProcessControl` | `CPlane` | `0x7993b8` |
| `AddWheelDust` | `Fx_c` | `0x536168` |
| `Render` | `FxEmitterBP_c` | `0x537530` |
| `AddWaterSplashParticles` | `CVehicle` | `0x7ae78c` |
| `UpdateWheelMatrix` | `CAutomobile` | `0x779e00` |
| `AddWheelSpray` | `Fx_c` | `0x535294` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `AddWood` | `Fx_c` | `0x534334` |
| `DoCollisionResponse` | `BreakObject_c` | `0x63a700` |
| `Update` | `CGarage` | `0x4d4288` |
| `dmgDrawCarCollidingParticles` | `CAutomobile` | `0x770f14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddParticle` | `FxSystem_c` | `0x53f3c0` | `0x32945c` | No | No |  |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x792590` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7926c8` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534194` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5345e0` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534834` | Fx_c::AddSparks | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534958` | Fx_c::AddTyreBurst | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534984` | Fx_c::AddTyreBurst | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5349ac` | Fx_c::AddTyreBurst | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5349d8` | Fx_c::AddTyreBurst | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534de4` | Fx_c::AddPunchImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534e10` | Fx_c::AddPunchImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535054` | Fx_c::AddDebris | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535264` | Fx_c::AddGlass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5355a0` | Fx_c::AddWheelSpray | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53584c` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535af0` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535d9c` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53612c` | Fx_c::AddWheelSand | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5364d0` | Fx_c::AddWheelDust | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53794c` | FxEmitterBP_c::Render | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5130` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5168` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a9cc` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dda4` | CObject::DoBurnEffect | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ab68` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ab90` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ad1c` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d1c8` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d3a4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758398` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758790` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7710e0` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771710` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778244` | CAutomobile::ProcessHarvester | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7995bc` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7995e8` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bd7c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ada00` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adaf8` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aea18` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aee80` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aeec0` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aef44` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af634` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af760` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af888` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efa14` | CWaterCannon::PushPeds | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7efa3c` | CWaterCannon::PushPeds | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0068` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0090` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f00d8` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0104` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2128` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f22d0` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f27ec` | CWeather::AddSandStormParticles | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff608` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8058b8` | CWeapon::AddGunshell | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a88` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a4e4` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d68f4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a5b8` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534c6c` | Fx_c::AddBulletImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534ccc` | Fx_c::AddBulletImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FxSystem_c::AddParticle | FxSystem_c | DATA | Yes | Yes |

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

