# Function: `UpdatePedCount`

> **Qualified Name:** `CPopulation::UpdatePedCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d190` |
| **Signature** | `void UpdatePedCount(CPed * pPed, UInt8 AddOrSub)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d190` .. `0x31d19f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d190
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void UpdatePedCount(CPed * pPed, UInt8 AddOrSub)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePedCount @ 0x6d0600 | CPopulation
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CPopulation::UpdatePedCount(CPed *pPed,UInt8 AddOrSub)

{
  UpdatePedCount(pPed,AddOrSub);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d19c` | **CALL** | `` | `(ram, 0x6d0600, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31d19c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AddOrSub | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AddOrSub | typedef UInt8 uchar | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d190 | — |
| stmt_0 | StmtNode | call | 0x31d19c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d0600, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31d19c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d19c | (ram, 0x6d0600, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6d0600, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31d19c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d190\n0x31d19c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d190 | 0x31d19c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d190\n0x31d19f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d190 | 0x31d19f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AddOrSub | typedef UInt8 uchar |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d0600, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdatePedCount["UpdatePedCount"]
    _CPed_caller["~CPed"]
    _CPed_caller --> UpdatePedCount
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> UpdatePedCount
    CPed_caller["CPed"]
    CPed_caller --> UpdatePedCount
    UpdatePedCount_callee["UpdatePedCount"]
    UpdatePedCount -->|"call"| UpdatePedCount_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPed` | `CPed` | `0x69541c` |
| `ProcessControl` | `CPed` | `0x698730` |
| `CPed` | `CPed` | `0x694d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePedCount` | `CPopulation` | `0x6d0600` | `0x31d19c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6951a8` | CPed::CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695538` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698ed4` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPopulation::UpdatePedCount | CPopulation | DATA | Yes | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

