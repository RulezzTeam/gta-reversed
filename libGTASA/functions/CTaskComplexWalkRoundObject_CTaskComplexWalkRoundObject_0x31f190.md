# Function: `CTaskComplexWalkRoundObject`

> **Qualified Name:** `CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f190` |
| **Signature** | `void CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this, int iMoveState, CVector * vTargetPos, CEntity * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundObject` |
| **Class** | `CTaskComplexWalkRoundObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f190` .. `0x31f19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f190
 * Qualified namespace: CTaskComplexWalkRoundObject
 * Class / struct (namespace): CTaskComplexWalkRoundObject
 * Signature: void CTaskComplexWalkRoundObject(CTaskComplexWalkRoundObject * this, int iMoveState, CVector * vTargetPos, CEntity * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexWalkRoundObject @ 0x71ef6c | CTaskComplexWalkRoundObject
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

void __thiscall
CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject
          (CTaskComplexWalkRoundObject *this,int iMoveState,CVector *vTargetPos,CEntity *pObject)

{
  CTaskComplexWalkRoundObject(this,iMoveState,vTargetPos,pObject);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f19c` | **CALL** | `` | `(ram, 0x71ef6c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31f19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vTargetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pObject | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundObject * | 1 |
| vTargetPos | CVector * | 1 |
| iMoveState | int | 1 |
| pObject | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f190 | — |
| stmt_0 | StmtNode | call | 0x31f19c | 0 |
| expr_1 | ExprNode | None (ram, 0x71ef6c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31f19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f19c | (ram, 0x71ef6c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x71ef6c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31f19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f190\n0x31f19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f190 | 0x31f19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f190\n0x31f19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f190 | 0x31f19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundObject * |
| parameter | vTargetPos | CVector * |
| parameter | iMoveState | int |
| parameter | pObject | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71ef6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexWalkRoundObject["CTaskComplexWalkRoundObject"]
    ComputeObjectCollisionResponse_caller["ComputeObjectCollisionResponse"]
    ComputeObjectCollisionResponse_caller --> CTaskComplexWalkRoundObject
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexWalkRoundObject
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> CTaskComplexWalkRoundObject
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexWalkRoundObject
    ComputeObjectCollisionPassiveResponse_caller["ComputeObjectCollisionPassiveResponse"]
    ComputeObjectCollisionPassiveResponse_caller --> CTaskComplexWalkRoundObject
    CTaskComplexWalkRoundObject_callee["CTaskComplexWalkRoundObject"]
    CTaskComplexWalkRoundObject -->|"call"| CTaskComplexWalkRoundObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeObjectCollisionResponse` | `CEventHandler` | `0x5538a4` |
| `CreateTask` | `CTaskComplexWalkRoundObject` | `0x686950` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeObjectCollisionPassiveResponse` | `CEventHandler` | `0x55959c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x71ef6c` | `0x31f19c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686ad0` | CTaskComplexWalkRoundObject::CreateTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553914` | CEventHandler::ComputeObjectCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553a1c` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559608` | CEventHandler::ComputeObjectCollisionPassiveResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550e84` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5513ac` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject | CTaskComplexWalkRoundObject | DATA | Yes | Yes |

## Class Context: `CTaskComplexWalkRoundObject`

```mermaid
classDiagram
    class CTaskComplexWalkRoundObject {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        CVector m_vTargetPos
        CEntity * m_pObject
        CPointRoute * m_pPointRoute
        CTaskComplexWalkRoundObject()
        CreateTask()
        CreateTask()
        CTaskComplexWalkRoundObject()
        virtual ~CTaskComplexWalkRoundObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937d58`
