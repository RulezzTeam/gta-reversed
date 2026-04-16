# Function: `PlayAndKill`

> **Qualified Name:** `FxSystem_c::PlayAndKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3263d0` |
| **Signature** | `void PlayAndKill(FxSystem_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3263d0` .. `0x3263df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3263d0
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: void PlayAndKill(FxSystem_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayAndKill @ 0x53f1f8 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 */

void __thiscall FxSystem_c::PlayAndKill(FxSystem_c *this)

{
  PlayAndKill(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3263dc` | **CALL** | `` | `(ram, 0x53f1f8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3263dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3263d0 | — |
| stmt_0 | StmtNode | call | 0x3263dc | 0 |
| expr_1 | ExprNode | None (ram, 0x53f1f8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3263dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3263dc | (ram, 0x53f1f8, 8)((register, 0x4000, 8)) |  | (ram, 0x53f1f8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3263dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263d0\n0x3263dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3263d0 | 0x3263dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3263d0\n0x3263df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3263d0 | 0x3263df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f1f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayAndKill["PlayAndKill"]
    TriggerTankFire_caller["TriggerTankFire"]
    TriggerTankFire_caller --> PlayAndKill
    Update_caller["Update"]
    Update_caller --> PlayAndKill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> PlayAndKill
    AddExplosion_caller["AddExplosion"]
    AddExplosion_caller --> PlayAndKill
    Explode_caller["Explode"]
    Explode_caller --> PlayAndKill
    Update_caller["Update"]
    Update_caller --> PlayAndKill
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> PlayAndKill
    TriggerBulletSplash_caller["TriggerBulletSplash"]
    TriggerBulletSplash_caller --> PlayAndKill
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> PlayAndKill
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> PlayAndKill
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> PlayAndKill
    TriggerFootSplash_caller["TriggerFootSplash"]
    TriggerFootSplash_caller --> PlayAndKill
    TakePhotograph_caller["TakePhotograph"]
    TakePhotograph_caller --> PlayAndKill
    TriggerWaterSplash_caller["TriggerWaterSplash"]
    TriggerWaterSplash_caller --> PlayAndKill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> PlayAndKill
    TriggerWaterHydrant_caller["TriggerWaterHydrant"]
    TriggerWaterHydrant_caller --> PlayAndKill
    PlayAndKill_callee["PlayAndKill"]
    PlayAndKill -->|"call"| PlayAndKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerTankFire` | `Fx_c` | `0x5368a0` |
| `Update` | `CExplosion` | `0x7fdc88` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `AddExplosion` | `CExplosion` | `0x7fcfac` |
| `Explode` | `CObject` | `0x63ea24` |
| `Update` | `CFireManager` | `0x5d361c` |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `TriggerBulletSplash` | `Fx_c` | `0x536a24` |
| `TriggerGunshot` | `Fx_c` | `0x536594` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `TriggerFootSplash` | `Fx_c` | `0x536ab4` |
| `TakePhotograph` | `CWeapon` | `0x803d80` |
| `TriggerWaterSplash` | `Fx_c` | `0x536994` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `TriggerWaterHydrant` | `Fx_c` | `0x536504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayAndKill` | `FxSystem_c` | `0x53f1f8` | `0x3263dc` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536708` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536744` | Fx_c::TriggerGunshot | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53696c` | Fx_c::TriggerTankFire | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3880` | CFireManager::Update | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d3f8` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eb8c` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728ba4` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a974` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7584a8` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75850c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758578` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7585e0` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe1dc` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe268` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe2f4` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803dd0` | CWeapon::TakePhotograph | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53658c` | Fx_c::TriggerWaterHydrant | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536a1c` | Fx_c::TriggerWaterSplash | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536aac` | Fx_c::TriggerBulletSplash | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536b3c` | Fx_c::TriggerFootSplash | Fx_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7b8` | CExplosion::AddExplosion | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526668` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | FxSystem_c::PlayAndKill | FxSystem_c | DATA | Yes | Yes |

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

