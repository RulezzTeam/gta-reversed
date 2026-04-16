# Function: `FxPrtMult_c`

> **Qualified Name:** `FxPrtMult_c::FxPrtMult_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3304e0` |
| **Signature** | `void FxPrtMult_c(FxPrtMult_c * this, float red, float green, float blue, float alpha, float size, float rot, float life)` |
| **Return Type** | `void` |
| **Namespace** | `FxPrtMult_c` |
| **Class** | `FxPrtMult_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3304e0` .. `0x3304ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3304e0
 * Qualified namespace: FxPrtMult_c
 * Class / struct (namespace): FxPrtMult_c
 * Signature: void FxPrtMult_c(FxPrtMult_c * this, float red, float green, float blue, float alpha, float size, float rot, float life)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x540764 | FxPrtMult_c
 * TYPE: float | float
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 */

void __thiscall
FxPrtMult_c::FxPrtMult_c
          (FxPrtMult_c *this,float red,float green,float blue,float alpha,float size,float rot,
          float life)

{
  FxPrtMult_c(this,red,green,blue,alpha,size,rot,life);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3304ec` | **CALL** | `` | `(ram, 0x540764, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x3304ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| life | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| green | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| red | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| alpha | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| blue | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| rot | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| size | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| life | float | 1 |
| this | FxPrtMult_c * | 1 |
| green | float | 1 |
| red | float | 1 |
| alpha | float | 1 |
| blue | float | 1 |
| rot | float | 1 |
| size | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3304e0 | — |
| stmt_0 | StmtNode | call | 0x3304ec | 0 |
| expr_1 | ExprNode | None (ram, 0x540764, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3304ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3304ec | (ram, 0x540764, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4)) |  | (ram, 0x540764, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x3304ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304e0\n0x3304ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3304e0 | 0x3304ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3304e0\n0x3304ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3304e0 | 0x3304ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | life | float |
| parameter | this | FxPrtMult_c * |
| parameter | green | float |
| parameter | red | float |
| parameter | alpha | float |
| parameter | blue | float |
| parameter | rot | float |
| parameter | size | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x540764, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxPrtMult_c["FxPrtMult_c"]
    AddWheelMud_caller["AddWheelMud"]
    AddWheelMud_caller --> FxPrtMult_c
    AddBlood_caller["AddBlood"]
    AddBlood_caller --> FxPrtMult_c
    AddWheelGrass_caller["AddWheelGrass"]
    AddWheelGrass_caller --> FxPrtMult_c
    AddTyreBurst_caller["AddTyreBurst"]
    AddTyreBurst_caller --> FxPrtMult_c
    AddWheelSand_caller["AddWheelSand"]
    AddWheelSand_caller --> FxPrtMult_c
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> FxPrtMult_c
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> FxPrtMult_c
    AddSparks_caller["AddSparks"]
    AddSparks_caller --> FxPrtMult_c
    AddGunshell_caller["AddGunshell"]
    AddGunshell_caller --> FxPrtMult_c
    Update_caller["Update"]
    Update_caller --> FxPrtMult_c
    AddWheelGravel_caller["AddWheelGravel"]
    AddWheelGravel_caller --> FxPrtMult_c
    AddSandStormParticles_caller["AddSandStormParticles"]
    AddSandStormParticles_caller --> FxPrtMult_c
    AddPunchImpact_caller["AddPunchImpact"]
    AddPunchImpact_caller --> FxPrtMult_c
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> FxPrtMult_c
    AddBulletImpact_caller["AddBulletImpact"]
    AddBulletImpact_caller --> FxPrtMult_c
    AddRain_caller["AddRain"]
    AddRain_caller --> FxPrtMult_c
    DoBurnEffect_caller["DoBurnEffect"]
    DoBurnEffect_caller --> FxPrtMult_c
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> FxPrtMult_c
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> FxPrtMult_c
    Render_caller["Render"]
    Render_caller --> FxPrtMult_c
    AddSplashParticles_caller["AddSplashParticles"]
    AddSplashParticles_caller --> FxPrtMult_c
    ExtinguishPointWithWater_caller["ExtinguishPointWithWater"]
    ExtinguishPointWithWater_caller --> FxPrtMult_c
    PreRender_caller["PreRender"]
    PreRender_caller --> FxPrtMult_c
    PushPeds_caller["PushPeds"]
    PushPeds_caller --> FxPrtMult_c
    ProcessFlyingCarStuff_caller["ProcessFlyingCarStuff"]
    ProcessFlyingCarStuff_caller --> FxPrtMult_c
    DoBoatSplashes_caller["DoBoatSplashes"]
    DoBoatSplashes_caller --> FxPrtMult_c
    AddExhaustParticles_caller["AddExhaustParticles"]
    AddExhaustParticles_caller --> FxPrtMult_c
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> FxPrtMult_c
    AddWheelDust_caller["AddWheelDust"]
    AddWheelDust_caller --> FxPrtMult_c
    AddWaterSplashParticles_caller["AddWaterSplashParticles"]
    AddWaterSplashParticles_caller --> FxPrtMult_c
    UpdateWheelMatrix_caller["UpdateWheelMatrix"]
    UpdateWheelMatrix_caller --> FxPrtMult_c
    AddWheelSpray_caller["AddWheelSpray"]
    AddWheelSpray_caller --> FxPrtMult_c
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> FxPrtMult_c
    AddWood_caller["AddWood"]
    AddWood_caller --> FxPrtMult_c
    DoCollisionResponse_caller["DoCollisionResponse"]
    DoCollisionResponse_caller --> FxPrtMult_c
    Update_caller["Update"]
    Update_caller --> FxPrtMult_c
    dmgDrawCarCollidingParticles_caller["dmgDrawCarCollidingParticles"]
    dmgDrawCarCollidingParticles_caller --> FxPrtMult_c
    FxPrtMult_c_callee["FxPrtMult_c"]
    FxPrtMult_c -->|"call"| FxPrtMult_c_callee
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
| `AddBulletImpact` | `Fx_c` | `0x5349f8` |
| `AddRain` | `CWeather` | `0x7f1d1c` |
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
| `AddExhaustParticles` | `CVehicle` | `0x7aea5c` |
| `ProcessControl` | `CPlane` | `0x7993b8` |
| `AddWheelDust` | `Fx_c` | `0x536168` |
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
| `FxPrtMult_c` | `FxPrtMult_c` | `0x540764` | `0x3304ec` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7923b0` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7925fc` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534050` | Fx_c::AddBlood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5343e8` | Fx_c::AddWood | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5346fc` | Fx_c::AddSparks | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534914` | Fx_c::AddTyreBurst | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534da0` | Fx_c::AddPunchImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5353f0` | Fx_c::AddWheelSpray | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53571c` | Fx_c::AddWheelGrass | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5359b4` | Fx_c::AddWheelGravel | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535c60` | Fx_c::AddWheelMud | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x535ef4` | Fx_c::AddWheelSand | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536290` | Fx_c::AddWheelDust | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d50f8` | CFireManager::ExtinguishPointWithWater | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a90c` | BreakObject_c::DoCollisionResponse | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dd64` | CObject::DoBurnEffect | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69aaa4` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ac14` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d0d4` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d314` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758358` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75873c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771008` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771584` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799578` | CPlane::ProcessControl | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bc84` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bd04` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad854` | CVehicle::DoBoatSplashes | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ae938` | CVehicle::AddWaterSplashParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aee20` | CVehicle::AddExhaustParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af2d0` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af3ac` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af46c` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ef9ec` | CWaterCannon::PushPeds | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eff70` | CWaterCannon::Render | CWaterCannon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f1fb0` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f21b8` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f26b0` | CWeather::AddSandStormParticles | CWeather | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff4a0` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805850` | CWeapon::AddGunshell | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507a50` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a3c0` | CPlane::ProcessFlyingCarStuff | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d67dc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a3cc` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77a54c` | CAutomobile::UpdateWheelMatrix | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534af4` | Fx_c::AddBulletImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x534ba0` | Fx_c::AddBulletImpact | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | FxPrtMult_c::FxPrtMult_c | FxPrtMult_c | DATA | Yes | Yes |

## Class Context: `FxPrtMult_c`

```mermaid
classDiagram
    class FxPrtMult_c {
        float m_red
        float m_green
        float m_blue
        float m_alpha
        float m_size
        SetUp()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
        FxPrtMult_c()
    }
    note "No inheritance relations found"
```

