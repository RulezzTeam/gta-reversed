# Function: `CTaskComplexInvestigateDeadPed`

> **Qualified Name:** `CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325090` |
| **Signature** | `void CTaskComplexInvestigateDeadPed(CTaskComplexInvestigateDeadPed * this, CPed * pDeadPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexInvestigateDeadPed` |
| **Class** | `CTaskComplexInvestigateDeadPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325090` .. `0x32509f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325090
 * Qualified namespace: CTaskComplexInvestigateDeadPed
 * Class / struct (namespace): CTaskComplexInvestigateDeadPed
 * Signature: void CTaskComplexInvestigateDeadPed(CTaskComplexInvestigateDeadPed * this, CPed * pDeadPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexInvestigateDeadPed @ 0x7650b8 | CTaskComplexInvestigateDeadPed
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexInvestigateDeadPed * | CTaskComplexInvestigateDeadPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed
          (CTaskComplexInvestigateDeadPed *this,CPed *pDeadPed)

{
  CTaskComplexInvestigateDeadPed(this,pDeadPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32509c` | **CALL** | `` | `(ram, 0x7650b8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32509c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDeadPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDeadPed | CPed * | 1 |
| this | CTaskComplexInvestigateDeadPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325090 | — |
| stmt_0 | StmtNode | call | 0x32509c | 0 |
| expr_1 | ExprNode | None (ram, 0x7650b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32509c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32509c | (ram, 0x7650b8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7650b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32509c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325090\n0x32509c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325090 | 0x32509c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325090\n0x32509f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325090 | 0x32509f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDeadPed | CPed * |
| parameter | this | CTaskComplexInvestigateDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7650b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexInvestigateDeadPed["CTaskComplexInvestigateDeadPed"]
    ComputeDeadPedResponse_caller["ComputeDeadPedResponse"]
    ComputeDeadPedResponse_caller --> CTaskComplexInvestigateDeadPed
    CTaskComplexInvestigateDeadPed_callee["CTaskComplexInvestigateDeadPed"]
    CTaskComplexInvestigateDeadPed -->|"call"| CTaskComplexInvestigateDeadPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexInvestigateDeadPed` | `CTaskComplexInvestigateDeadPed` | `0x7650b8` | `0x32509c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x555200` | CEventHandler::ComputeDeadPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678ff0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskComplexInvestigateDeadPed::CTaskComplexInvestigateDeadPed | CTaskComplexInvestigateDeadPed | DATA | Yes | Yes |

## Class Context: `CTaskComplexInvestigateDeadPed`

```mermaid
classDiagram
    class CTaskComplexInvestigateDeadPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexInvestigateDeadPed()
        CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        virtual ~CTaskComplexInvestigateDeadPed()
        ComputeTargetPos()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b6d8`
