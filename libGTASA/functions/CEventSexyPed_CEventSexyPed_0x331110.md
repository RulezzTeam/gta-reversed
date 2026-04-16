# Function: `CEventSexyPed`

> **Qualified Name:** `CEventSexyPed::CEventSexyPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331110` |
| **Signature** | `void CEventSexyPed(CEventSexyPed * this, CPed * pSexyPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventSexyPed` |
| **Class** | `CEventSexyPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331110` .. `0x33111f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331110
 * Qualified namespace: CEventSexyPed
 * Class / struct (namespace): CEventSexyPed
 * Signature: void CEventSexyPed(CEventSexyPed * this, CPed * pSexyPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventSexyPed @ 0x5475e0 | CEventSexyPed
 * TYPE: CPed * | CPed
 * TYPE: CEventSexyPed * | CEventSexyPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventSexyPed::CEventSexyPed(CEventSexyPed *this,CPed *pSexyPed)

{
  CEventSexyPed(this,pSexyPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33111c` | **CALL** | `` | `(ram, 0x5475e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33111c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pSexyPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSexyPed | CPed * | 1 |
| this | CEventSexyPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331110 | — |
| stmt_0 | StmtNode | call | 0x33111c | 0 |
| expr_1 | ExprNode | None (ram, 0x5475e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33111c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33111c | (ram, 0x5475e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5475e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33111c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331110\n0x33111c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331110 | 0x33111c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331110\n0x33111f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331110 | 0x33111f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSexyPed | CPed * |
| parameter | this | CEventSexyPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5475e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventSexyPed["CEventSexyPed"]
    ScanForSexyPedEvents_caller["ScanForSexyPedEvents"]
    ScanForSexyPedEvents_caller --> CEventSexyPed
    AddPed_caller["AddPed"]
    AddPed_caller --> CEventSexyPed
    CEventSexyPed_callee["CEventSexyPed"]
    CEventSexyPed -->|"call"| CEventSexyPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForSexyPedEvents` | `CSexyPedScanner` | `0x6b8c70` |
| `AddPed` | `CPopulation` | `0x6ceb40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventSexyPed` | `CEventSexyPed` | `0x5475e0` | `0x33111c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b8e98` | CSexyPedScanner::ScanForSexyPedEvents | CSexyPedScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ceef8` | CPopulation::AddPed | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEventSexyPed::CEventSexyPed | CEventSexyPed | DATA | Yes | Yes |

## Class Context: `CEventSexyPed`

```mermaid
classDiagram
    class CEventSexyPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pSexyPed
        ~CEventSexyPed()
        CEventSexyPed()
        CEventSexyPed()
        virtual ~CEventSexyPed()
        virtual ~CEventSexyPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d7c8`
