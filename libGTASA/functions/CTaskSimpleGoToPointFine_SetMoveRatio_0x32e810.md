# Function: `SetMoveRatio`

> **Qualified Name:** `CTaskSimpleGoToPointFine::SetMoveRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e810` |
| **Signature** | `void SetMoveRatio(CTaskSimpleGoToPointFine * this, float moveRatio)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e810` .. `0x32e81f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e810
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: void SetMoveRatio(CTaskSimpleGoToPointFine * this, float moveRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveRatio @ 0x72b798 | CTaskSimpleGoToPointFine
 * TYPE: CTaskSimpleGoToPointFine * | CTaskSimpleGoToPointFine
 * TYPE: float | float
 */

void __thiscall
CTaskSimpleGoToPointFine::SetMoveRatio(CTaskSimpleGoToPointFine *this,float moveRatio)

{
  SetMoveRatio(this,moveRatio);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e81c` | **CALL** | `` | `(ram, 0x72b798, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32e81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| moveRatio | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPointFine * | 1 |
| moveRatio | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e810 | — |
| stmt_0 | StmtNode | call | 0x32e81c | 0 |
| expr_1 | ExprNode | None (ram, 0x72b798, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32e81c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e81c | (ram, 0x72b798, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x72b798, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32e81c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e810\n0x32e81c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e810 | 0x32e81c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e810\n0x32e81f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e810 | 0x32e81f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPointFine * |
| parameter | moveRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72b798, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMoveRatio["SetMoveRatio"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetMoveRatio
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetMoveRatio
    SetMoveRatio_callee["SetMoveRatio"]
    SetMoveRatio -->|"call"| SetMoveRatio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` |
| `ControlSubTask` | `CTaskComplexFollowPointRoute` | `0x734af4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveRatio` | `CTaskSimpleGoToPointFine` | `0x72b798` | `0x32e81c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x734c74` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734d00` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734d64` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734d84` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73633c` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7363c0` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73643c` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7364a4` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimpleGoToPointFine::SetMoveRatio | CTaskSimpleGoToPointFine | DATA | Yes | Yes |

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
