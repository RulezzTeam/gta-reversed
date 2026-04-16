# Function: `CTaskComplexGetUpAndStandStill`

> **Qualified Name:** `CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329a80` |
| **Signature** | `void CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGetUpAndStandStill` |
| **Class** | `CTaskComplexGetUpAndStandStill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329a80` .. `0x329a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329a80
 * Qualified namespace: CTaskComplexGetUpAndStandStill
 * Class / struct (namespace): CTaskComplexGetUpAndStandStill
 * Signature: void CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGetUpAndStandStill @ 0x743e70 | CTaskComplexGetUpAndStandStill
 * TYPE: CTaskComplexGetUpAndStandStill * | CTaskComplexGetUpAndStandStill
 */

void __thiscall
CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill(CTaskComplexGetUpAndStandStill *this)

{
  CTaskComplexGetUpAndStandStill(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329a8c` | **CALL** | `` | `(ram, 0x743e70, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329a8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexGetUpAndStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329a80 | — |
| stmt_0 | StmtNode | call | 0x329a8c | 0 |
| expr_1 | ExprNode | None (ram, 0x743e70, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329a8c | (ram, 0x743e70, 8)((register, 0x4000, 8)) |  | (ram, 0x743e70, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329a8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a80\n0x329a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329a80 | 0x329a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329a80\n0x329a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329a80 | 0x329a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGetUpAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743e70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGetUpAndStandStill["CTaskComplexGetUpAndStandStill"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexGetUpAndStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexGetUpAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGetUpAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGetUpAndStandStill
    ComputeReviveResponse_caller["ComputeReviveResponse"]
    ComputeReviveResponse_caller --> CTaskComplexGetUpAndStandStill
    CTaskComplexGetUpAndStandStill_callee["CTaskComplexGetUpAndStandStill"]
    CTaskComplexGetUpAndStandStill -->|"call"| CTaskComplexGetUpAndStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateNextSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x71462c` |
| `CreateSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7144b4` |
| `CreateSubTask` | `CTaskComplexLeaveCar` | `0x702fac` |
| `ComputeReviveResponse` | `CEventHandler` | `0x555f34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGetUpAndStandStill` | `CTaskComplexGetUpAndStandStill` | `0x743e70` | `0x329a8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x555fd8` | CEventHandler::ComputeReviveResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703130` | CTaskComplexLeaveCar::CreateSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714594` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714684` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateNextSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7036cc` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexGetUpAndStandStill::CTaskComplexGetUpAndStandStill | CTaskComplexGetUpAndStandStill | DATA | Yes | Yes |

## Class Context: `CTaskComplexGetUpAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGetUpAndStandStill {
        CTaskComplex super_CTaskComplex
        CTaskComplexGetUpAndStandStill()
        CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        virtual ~CTaskComplexGetUpAndStandStill()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a1d8`
