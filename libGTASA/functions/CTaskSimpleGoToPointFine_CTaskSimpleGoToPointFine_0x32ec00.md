# Function: `CTaskSimpleGoToPointFine`

> **Qualified Name:** `CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec00` |
| **Signature** | `void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this, float moveBlendRatio, CVector targetPos, float targetRadius, CEntity * pEntityWhichMayObscureWaypoint)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec00` .. `0x32ec0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec00
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this, float moveBlendRatio, CVector targetPos, float targetRadius, CEntity * pEntityWhichMayObscureWaypoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGoToPointFine @ 0x72b0e0 | CTaskSimpleGoToPointFine
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

void __thiscall
CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine
          (CTaskSimpleGoToPointFine *this,float moveBlendRatio,CVector targetPos,float targetRadius,
          CEntity *pEntityWhichMayObscureWaypoint)

{
  CTaskSimpleGoToPointFine
            (this,moveBlendRatio,targetPos,targetRadius,pEntityWhichMayObscureWaypoint);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec0c` | **CALL** | `` | `(ram, 0x72b0e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (VA...` | Direct function call |
| 1 | `0x32ec0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| targetPos | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| moveBlendRatio | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pEntityWhichMayObscureWaypoint | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| targetRadius | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |
| targetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| moveBlendRatio | float | 1 |
| pEntityWhichMayObscureWaypoint | CEntity * | 1 |
| targetRadius | float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ec00 | — |
| stmt_0 | StmtNode | call | 0x32ec0c | 0 |
| expr_1 | ExprNode | None (ram, 0x72b0e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (VARIA... | — | — |
| stmt_2 | StmtNode | return | 0x32ec0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec0c | (ram, 0x72b0e0, 8)((register, 0x4000, 8), (register, 0x5000, 4), (VARIABLE, 0x0, 12), (register, 0x5080, 4), (register, 0x4008, 8)) |  | (ram, 0x72b0e0, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32ec0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec00\n0x32ec0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec00 | 0x32ec0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec00\n0x32ec0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec00 | 0x32ec0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |
| parameter | targetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | moveBlendRatio | float |
| parameter | pEntityWhichMayObscureWaypoint | CEntity * |
| parameter | targetRadius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72b0e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGoToPointFine["CTaskSimpleGoToPointFine"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskSimpleGoToPointFine
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPointFine
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleGoToPointFine
    CTaskSimpleGoToPointFine_callee["CTaskSimpleGoToPointFine"]
    CTaskSimpleGoToPointFine -->|"call"| CTaskSimpleGoToPointFine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x72b0e0` | `0x32ec0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x733fac` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735cc4` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736498` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGoToPointFine`

```mermaid
classDiagram
    class CTaskSimpleGoToPointFine {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        float m_moveBlendRatio
        undefined ?
        undefined ?
        undefined ?
        BaseRatio()
        SetMoveRatio()
        CTaskSimpleGoToPointFine()
        CTaskSimpleGoToPointFine()
        virtual ~CTaskSimpleGoToPointFine()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938868`
