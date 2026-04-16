# Function: `BaseRatio`

> **Qualified Name:** `CTaskSimpleGoToPointFine::BaseRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328590` |
| **Signature** | `float BaseRatio(eMoveState movestate)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskSimpleGoToPointFine` |
| **Class** | `CTaskSimpleGoToPointFine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328590` .. `0x32859f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328590
 * Qualified namespace: CTaskSimpleGoToPointFine
 * Class / struct (namespace): CTaskSimpleGoToPointFine
 * Signature: float BaseRatio(eMoveState movestate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BaseRatio @ 0x72b718 | CTaskSimpleGoToPointFine
 * TYPE: float | float
 * TYPE: eMoveState | eMoveState
 */

float CTaskSimpleGoToPointFine::BaseRatio(eMoveState movestate)

{
  float fVar1;
  
  fVar1 = BaseRatio(movestate);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32859c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x72b718, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32859c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| movestate | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| movestate | eMoveState | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328590 | — |
| stmt_0 | StmtNode | call | 0x32859c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x72b718, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32859c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32859c | (register, 0x5000, 4) = (ram, 0x72b718, 8)((register, 0x4000, 4)) | (register, 0x5000, 4) | (ram, 0x72b718, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32859c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328590\n0x32859c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328590 | 0x32859c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328590\n0x32859f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328590 | 0x32859f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | movestate | eMoveState |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72b718, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    BaseRatio["BaseRatio"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> BaseRatio
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> BaseRatio
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> BaseRatio
    CalcBlendRatio_caller["CalcBlendRatio"]
    CalcBlendRatio_caller --> BaseRatio
    CalcBlendRatio_caller["CalcBlendRatio"]
    CalcBlendRatio_caller --> BaseRatio
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> BaseRatio
    BaseRatio_callee["BaseRatio"]
    BaseRatio -->|"call"| BaseRatio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` |
| `CreateSubTask` | `CTaskComplexFollowPointRoute` | `0x733ee8` |
| `ControlSubTask` | `CTaskComplexFollowPointRoute` | `0x734af4` |
| `CalcBlendRatio` | `CTaskComplexFollowNodeRoute` | `0x7364ac` |
| `CalcBlendRatio` | `CTaskComplexFollowPointRoute` | `0x734938` |
| `CreateSubTask` | `CTaskComplexFollowNodeRoute` | `0x735b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x72b718` | `0x32859c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x733f84` | CTaskComplexFollowPointRoute::CreateSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734ab8` | CTaskComplexFollowPointRoute::CalcBlendRatio | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734ac4` | CTaskComplexFollowPointRoute::CalcBlendRatio | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734c14` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734c6c` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x735c9c` | CTaskComplexFollowNodeRoute::CreateSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73627c` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736334` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736470` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736604` | CTaskComplexFollowNodeRoute::CalcBlendRatio | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736610` | CTaskComplexFollowNodeRoute::CalcBlendRatio | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskSimpleGoToPointFine::BaseRatio | CTaskSimpleGoToPointFine | DATA | Yes | Yes |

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
