# Function: `CTaskComplexStareAtPed`

> **Qualified Name:** `CTaskComplexStareAtPed::CTaskComplexStareAtPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3220e0` |
| **Signature** | `void CTaskComplexStareAtPed(CTaskComplexStareAtPed * this, CPedGroup * pPedGroup, CPed * pPed, int32 timeout)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexStareAtPed` |
| **Class** | `CTaskComplexStareAtPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3220e0` .. `0x3220ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3220e0
 * Qualified namespace: CTaskComplexStareAtPed
 * Class / struct (namespace): CTaskComplexStareAtPed
 * Signature: void CTaskComplexStareAtPed(CTaskComplexStareAtPed * this, CPedGroup * pPedGroup, CPed * pPed, int32 timeout)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexStareAtPed @ 0x72d83c | CTaskComplexStareAtPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexStareAtPed * | CTaskComplexStareAtPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexStareAtPed::CTaskComplexStareAtPed
          (CTaskComplexStareAtPed *this,CPedGroup *pPedGroup,CPed *pPed,int32 timeout)

{
  CTaskComplexStareAtPed(this,pPedGroup,pPed,timeout);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3220ec` | **CALL** | `` | `(ram, 0x72d83c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3220ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPedGroup | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| timeout | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| timeout | typedef int32 sdword | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexStareAtPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3220e0 | — |
| stmt_0 | StmtNode | call | 0x3220ec | 0 |
| expr_1 | ExprNode | None (ram, 0x72d83c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3220ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3220ec | (ram, 0x72d83c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x72d83c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3220ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220e0\n0x3220ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3220e0 | 0x3220ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3220e0\n0x3220ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3220e0 | 0x3220ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | timeout | typedef int32 sdword |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexStareAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72d83c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexStareAtPed["CTaskComplexStareAtPed"]
    ComputeStareResponse_caller["ComputeStareResponse"]
    ComputeStareResponse_caller --> CTaskComplexStareAtPed
    CTaskComplexStareAtPed_callee["CTaskComplexStareAtPed"]
    CTaskComplexStareAtPed -->|"call"| CTaskComplexStareAtPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeStareResponse` | `CGroupEventHandler` | `0x6b0ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexStareAtPed` | `CTaskComplexStareAtPed` | `0x72d83c` | `0x3220ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b0bbc` | CGroupEventHandler::ComputeStareResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskComplexStareAtPed::CTaskComplexStareAtPed | CTaskComplexStareAtPed | DATA | Yes | Yes |

## Class Context: `CTaskComplexStareAtPed`

```mermaid
classDiagram
    class CTaskComplexStareAtPed {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pPed
        int32 m_timeout
        CTaskTimer m_timer
        CTaskComplexStareAtPed()
        ~CTaskComplexStareAtPed()
        CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
        virtual ~CTaskComplexStareAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938a38`
