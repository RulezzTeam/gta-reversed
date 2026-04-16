# Function: `CTaskComplexRoadRage`

> **Qualified Name:** `CTaskComplexRoadRage::CTaskComplexRoadRage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330f30` |
| **Signature** | `void CTaskComplexRoadRage(CTaskComplexRoadRage * this, CPed * pTargetPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexRoadRage` |
| **Class** | `CTaskComplexRoadRage` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330f30` .. `0x330f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330f30
 * Qualified namespace: CTaskComplexRoadRage
 * Class / struct (namespace): CTaskComplexRoadRage
 * Signature: void CTaskComplexRoadRage(CTaskComplexRoadRage * this, CPed * pTargetPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexRoadRage @ 0x6ebae4 | CTaskComplexRoadRage
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexRoadRage * | CTaskComplexRoadRage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexRoadRage::CTaskComplexRoadRage(CTaskComplexRoadRage *this,CPed *pTargetPed)

{
  CTaskComplexRoadRage(this,pTargetPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330f3c` | **CALL** | `` | `(ram, 0x6ebae4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x330f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskComplexRoadRage * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330f30 | — |
| stmt_0 | StmtNode | call | 0x330f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ebae4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330f3c | (ram, 0x6ebae4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6ebae4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x330f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f30\n0x330f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330f30 | 0x330f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f30\n0x330f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330f30 | 0x330f3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetPed | CPed * |
| parameter | this | CTaskComplexRoadRage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ebae4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexRoadRage["CTaskComplexRoadRage"]
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> CTaskComplexRoadRage
    CTaskComplexRoadRage_callee["CTaskComplexRoadRage"]
    CTaskComplexRoadRage -->|"call"| CTaskComplexRoadRage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexRoadRage` | `CTaskComplexRoadRage` | `0x6ebae4` | `0x330f3c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x558f2c` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558f60` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTaskComplexRoadRage::CTaskComplexRoadRage | CTaskComplexRoadRage | DATA | Yes | Yes |

## Class Context: `CTaskComplexRoadRage`

```mermaid
classDiagram
    class CTaskComplexRoadRage {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexRoadRage()
        CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934030`
