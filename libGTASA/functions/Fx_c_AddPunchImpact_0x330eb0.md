# Function: `AddPunchImpact`

> **Qualified Name:** `Fx_c::AddPunchImpact`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330eb0` |
| **Signature** | `void AddPunchImpact(Fx_c * this, CVector * pos, CVector * dir, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330eb0` .. `0x330ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330eb0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddPunchImpact(Fx_c * this, CVector * pos, CVector * dir, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPunchImpact @ 0x534d00 | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: Fx_c * | Fx_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall Fx_c::AddPunchImpact(Fx_c *this,CVector *pos,CVector *dir,int32 num)

{
  AddPunchImpact(this,pos,dir,num);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330ebc` | **CALL** | `` | `(ram, 0x534d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x330ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dir | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| num | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dir | CVector * | 1 |
| pos | CVector * | 1 |
| this | Fx_c * | 1 |
| num | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330eb0 | — |
| stmt_0 | StmtNode | call | 0x330ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x534d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x330ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330ebc | (ram, 0x534d00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x534d00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x330ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330eb0\n0x330ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330eb0 | 0x330ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330eb0\n0x330ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330eb0 | 0x330ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dir | CVector * |
| parameter | pos | CVector * |
| parameter | this | Fx_c * |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x534d00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddPunchImpact["AddPunchImpact"]
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> AddPunchImpact
    FightHitObj_caller["FightHitObj"]
    FightHitObj_caller --> AddPunchImpact
    AddPunchImpact_callee["AddPunchImpact"]
    AddPunchImpact -->|"call"| AddPunchImpact_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPunchImpact` | `Fx_c` | `0x534d00` | `0x330ebc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dc620` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc888` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | Fx_c::AddPunchImpact | Fx_c | DATA | Yes | Yes |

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

