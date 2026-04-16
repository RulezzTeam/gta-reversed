# Function: `IsThisCarBeingCarriedByAnyCrane`

> **Qualified Name:** `CCranes::IsThisCarBeingCarriedByAnyCrane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e870` |
| **Signature** | `bool IsThisCarBeingCarriedByAnyCrane(CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCranes` |
| **Class** | `CCranes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e870` .. `0x31e87f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e870
 * Qualified namespace: CCranes
 * Class / struct (namespace): CCranes
 * Signature: bool IsThisCarBeingCarriedByAnyCrane(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsThisCarBeingCarriedByAnyCrane @ 0x790888 | CCranes
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCranes::IsThisCarBeingCarriedByAnyCrane(CVehicle *pVehicle)

{
  bool bVar1;
  
  bVar1 = IsThisCarBeingCarriedByAnyCrane(pVehicle);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e87c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x790888, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e87c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e87c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e870 | — |
| stmt_0 | StmtNode | call | 0x31e87c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x790888, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e87c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e87c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e87c | (register, 0x4000, 1) = (ram, 0x790888, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x790888, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e87c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e87c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e870\n0x31e87c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e870 | 0x31e87c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e870\n0x31e87f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e870 | 0x31e87f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790888, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsThisCarBeingCarriedByAnyCrane["IsThisCarBeingCarriedByAnyCrane"]
    FindClosestCarSectorList_caller["FindClosestCarSectorList"]
    FindClosestCarSectorList_caller --> IsThisCarBeingCarriedByAnyCrane
    IsThisCarBeingCarriedByAnyCrane_callee["IsThisCarBeingCarriedByAnyCrane"]
    IsThisCarBeingCarriedByAnyCrane -->|"call"| IsThisCarBeingCarriedByAnyCrane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindClosestCarSectorList` | `CPlayerInfo` | `0x5efb2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsThisCarBeingCarriedByAnyCrane` | `CCranes` | `0x790888` | `0x31e87c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5efd50` | CPlayerInfo::FindClosestCarSectorList | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCranes::IsThisCarBeingCarriedByAnyCrane | CCranes | DATA | Yes | Yes |

## Class Context: `CCranes`

```mermaid
classDiagram
    class CCranes {
        undefined ?
        InitCranes()
        IsThisCarBeingCarriedByAnyCrane()
        IsThisCarBeingTargettedByAnyCrane()
        UpdateCranes()
        InitCranes()
    }
    note "No inheritance relations found"
```

