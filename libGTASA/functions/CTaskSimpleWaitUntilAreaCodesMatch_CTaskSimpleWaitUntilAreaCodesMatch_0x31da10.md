# Function: `CTaskSimpleWaitUntilAreaCodesMatch`

> **Qualified Name:** `CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31da10` |
| **Signature** | `void CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31da10` .. `0x31da1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31da10
 * Qualified namespace: CTaskSimpleWaitUntilAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilAreaCodesMatch
 * Signature: void CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleWaitUntilAreaCodesMatch @ 0x6f92a8 | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch
          (CTaskSimpleWaitUntilAreaCodesMatch *this,CPed *pTargetPed)

{
  CTaskSimpleWaitUntilAreaCodesMatch(this,pTargetPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31da1c` | **CALL** | `` | `(ram, 0x6f92a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31da1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTargetPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetPed | CPed * | 1 |
| this | CTaskSimpleWaitUntilAreaCodesMatch * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31da10 | — |
| stmt_0 | StmtNode | call | 0x31da1c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f92a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31da1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31da1c | (ram, 0x6f92a8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6f92a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31da1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da10\n0x31da1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31da10 | 0x31da1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da10\n0x31da1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31da10 | 0x31da1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskSimpleWaitUntilAreaCodesMatch * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f92a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleWaitUntilAreaCodesMatch["CTaskSimpleWaitUntilAreaCodesMatch"]
    ComputeAreaCodesResponse_caller["ComputeAreaCodesResponse"]
    ComputeAreaCodesResponse_caller --> CTaskSimpleWaitUntilAreaCodesMatch
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskSimpleWaitUntilAreaCodesMatch
    CTaskSimpleWaitUntilAreaCodesMatch_callee["CTaskSimpleWaitUntilAreaCodesMatch"]
    CTaskSimpleWaitUntilAreaCodesMatch -->|"call"| CTaskSimpleWaitUntilAreaCodesMatch_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeAreaCodesResponse` | `CEventHandler` | `0x559a80` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6f92a8` | `0x31da1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x559aac` | CEventHandler::ComputeAreaCodesResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551650` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67916c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch | CTaskSimpleWaitUntilAreaCodesMatch | DATA | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilAreaCodesMatch {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        CPed * m_pTargetPed
        CTaskSimpleWaitUntilAreaCodesMatch()
        ~CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        virtual ~CTaskSimpleWaitUntilAreaCodesMatch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935998`
