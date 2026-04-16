# Function: `CTaskComplexWalkRoundBuildingAttempt`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331960` |
| **Signature** | `void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CEntity * target_entity, CVector * offset_vector, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331960` .. `0x33196f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331960
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void CTaskComplexWalkRoundBuildingAttempt(CTaskComplexWalkRoundBuildingAttempt * this, int iMoveState, CEntity * target_entity, CVector * offset_vector, CVector * vPos, CVector * vNormal, bool bIsHeadOnCollision)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWalkRoundBuildingAttempt @ 0x71de00 | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt
          (CTaskComplexWalkRoundBuildingAttempt *this,int iMoveState,CEntity *target_entity,
          CVector *offset_vector,CVector *vPos,CVector *vNormal,bool bIsHeadOnCollision)

{
  CTaskComplexWalkRoundBuildingAttempt
            (this,iMoveState,target_entity,offset_vector,vPos,vNormal,bIsHeadOnCollision);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33196c` | **CALL** | `` | `(ram, 0x71de00, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x33196c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vNormal | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bIsHeadOnCollision | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| offset_vector | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| target_entity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vNormal | CVector * | 1 |
| vPos | CVector * | 1 |
| bIsHeadOnCollision | bool | 1 |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |
| iMoveState | int | 1 |
| offset_vector | CVector * | 1 |
| target_entity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331960 | — |
| stmt_0 | StmtNode | call | 0x33196c | 0 |
| expr_1 | ExprNode | None (ram, 0x71de00, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33196c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33196c | (ram, 0x71de00, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 1)) |  | (ram, 0x71de00, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x33196c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331960\n0x33196c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331960 | 0x33196c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331960\n0x33196f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331960 | 0x33196f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vNormal | CVector * |
| parameter | vPos | CVector * |
| parameter | bIsHeadOnCollision | bool |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |
| parameter | iMoveState | int |
| parameter | offset_vector | CVector * |
| parameter | target_entity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71de00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundBuildingAttempt["CTaskComplexWalkRoundBuildingAttempt"]
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> CTaskComplexWalkRoundBuildingAttempt
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexWalkRoundBuildingAttempt
    CTaskComplexWalkRoundBuildingAttempt_callee["CTaskComplexWalkRoundBuildingAttempt"]
    CTaskComplexWalkRoundBuildingAttempt -->|"call"| CTaskComplexWalkRoundBuildingAttempt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `CreateTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x686784` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71de00` | `0x33196c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686900` | CTaskComplexWalkRoundBuildingAttempt::CreateTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553b74` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt | CTaskComplexWalkRoundBuildingAttempt | DATA | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
