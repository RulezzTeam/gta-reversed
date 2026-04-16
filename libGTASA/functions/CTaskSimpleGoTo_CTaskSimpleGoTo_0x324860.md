# Function: `CTaskSimpleGoTo`

> **Qualified Name:** `CTaskSimpleGoTo::CTaskSimpleGoTo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324860` |
| **Signature** | `void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState, CVector * vTarget, float fTargetRadius)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoTo` |
| **Class** | `CTaskSimpleGoTo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324860` .. `0x32486f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324860
 * Qualified namespace: CTaskSimpleGoTo
 * Class / struct (namespace): CTaskSimpleGoTo
 * Signature: void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState, CVector * vTarget, float fTargetRadius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleGoTo @ 0x731664 | CTaskSimpleGoTo
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTaskSimpleGoTo * | CTaskSimpleGoTo
 */

void __thiscall
CTaskSimpleGoTo::CTaskSimpleGoTo
          (CTaskSimpleGoTo *this,int iMoveState,CVector *vTarget,float fTargetRadius)

{
  CTaskSimpleGoTo(this,iMoveState,vTarget,fTargetRadius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32486c` | **CALL** | `` | `(ram, 0x731664, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32486c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vTarget | CVector * | 1 |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| this | CTaskSimpleGoTo * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324860 | — |
| stmt_0 | StmtNode | call | 0x32486c | 0 |
| expr_1 | ExprNode | None (ram, 0x731664, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32486c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32486c | (ram, 0x731664, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (ram, 0x731664, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32486c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324860\n0x32486c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324860 | 0x32486c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324860\n0x32486f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324860 | 0x32486f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vTarget | CVector * |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | this | CTaskSimpleGoTo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731664, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleGoTo["CTaskSimpleGoTo"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleGoTo
    Clone_caller["Clone"]
    Clone_caller --> CTaskSimpleGoTo
    CTaskSimpleGoToPointFine_caller["CTaskSimpleGoToPointFine"]
    CTaskSimpleGoToPointFine_caller --> CTaskSimpleGoTo
    CTaskSimpleGoTo_callee["CTaskSimpleGoTo"]
    CTaskSimpleGoTo -->|"call"| CTaskSimpleGoTo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexTrackEntity` | `0x72b9c8` |
| `Clone` | `CTaskSimpleGoToPointFine` | `0x731140` |
| `CTaskSimpleGoToPointFine` | `CTaskSimpleGoToPointFine` | `0x72b0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x731664` | `0x32486c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731184` | CTaskSimpleGoToPointFine::Clone | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b110` | CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ba40` | CTaskComplexTrackEntity::CreateNextSubTask | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleGoTo::CTaskSimpleGoTo | CTaskSimpleGoTo | DATA | Yes | Yes |

## Class Context: `CTaskSimpleGoTo`

```mermaid
classDiagram
    class CTaskSimpleGoTo {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetUpIK()
        ~CTaskSimpleGoTo()
        HasCircledTarget()
        CTaskSimpleGoTo()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f08`
