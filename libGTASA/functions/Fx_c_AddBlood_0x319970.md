# Function: `AddBlood`

> **Qualified Name:** `Fx_c::AddBlood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319970` |
| **Signature** | `void AddBlood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319970` .. `0x31997f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319970
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddBlood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddBlood @ 0x533f8c | Fx_c
 * TYPE: Fx_c * | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 */

void __thiscall Fx_c::AddBlood(Fx_c *this,CVector *pos,CVector *dir,int32 num,float lightMult)

{
  AddBlood(this,pos,dir,num,lightMult);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31997c` | **CALL** | `` | `(ram, 0x533f8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31997c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| dir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| lightMult | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | CVector * | 1 |
| num | typedef int32 sdword | 1 |
| dir | CVector * | 1 |
| lightMult | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319970 | — |
| stmt_0 | StmtNode | call | 0x31997c | 0 |
| expr_1 | ExprNode | None (ram, 0x533f8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31997c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31997c | (ram, 0x533f8c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x5000, 4)) |  | (ram, 0x533f8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31997c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319970\n0x31997c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319970 | 0x31997c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319970\n0x31997f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319970 | 0x31997f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | pos | CVector * |
| parameter | num | typedef int32 sdword |
| parameter | dir | CVector * |
| parameter | lightMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x533f8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBlood["AddBlood"]
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> AddBlood
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> AddBlood
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> AddBlood
    Update_caller["Update"]
    Update_caller --> AddBlood
    FUN_007ac004_caller["FUN_007ac004"]
    FUN_007ac004_caller --> AddBlood
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> AddBlood
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> AddBlood
    AddBlood_callee["AddBlood"]
    AddBlood -->|"call"| AddBlood_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `Update` | `CBulletInfo` | `0x7fc638` |
| `FUN_007ac004` | `—` | `0x7ac004` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddBlood` | `Fx_c` | `0x533f8c` | `0x31997c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac1bc` | FUN_007ac004 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554854` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cf30` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc294` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcb6c` | CBulletInfo::Update | CBulletInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x806664` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50944c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | Fx_c::AddBlood | Fx_c | DATA | Yes | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

