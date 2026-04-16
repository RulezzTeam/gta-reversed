# Function: `IsThisCarBeingTargettedByAnyCrane`

> **Qualified Name:** `CCranes::IsThisCarBeingTargettedByAnyCrane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322de0` |
| **Signature** | `bool IsThisCarBeingTargettedByAnyCrane(CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCranes` |
| **Class** | `CCranes` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322de0` .. `0x322def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322de0
 * Qualified namespace: CCranes
 * Class / struct (namespace): CCranes
 * Signature: bool IsThisCarBeingTargettedByAnyCrane(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsThisCarBeingTargettedByAnyCrane @ 0x790890 | CCranes
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CCranes::IsThisCarBeingTargettedByAnyCrane(CVehicle *pVehicle)

{
  bool bVar1;
  
  bVar1 = IsThisCarBeingTargettedByAnyCrane(pVehicle);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322dec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x790890, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322dec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x322dec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x322de0 | — |
| stmt_0 | StmtNode | call | 0x322dec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x790890, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x322dec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322dec | (register, 0x4000, 1) = (ram, 0x790890, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x790890, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322dec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x322dec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322de0\n0x322dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322de0 | 0x322dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322de0\n0x322def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322de0 | 0x322def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790890, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsThisCarBeingTargettedByAnyCrane["IsThisCarBeingTargettedByAnyCrane"]
    RemoveCarsIfThePoolGetsFull_caller["RemoveCarsIfThePoolGetsFull"]
    RemoveCarsIfThePoolGetsFull_caller --> IsThisCarBeingTargettedByAnyCrane
    PossiblyRemoveVehicle_caller["PossiblyRemoveVehicle"]
    PossiblyRemoveVehicle_caller --> IsThisCarBeingTargettedByAnyCrane
    IsThisCarBeingTargettedByAnyCrane_callee["IsThisCarBeingTargettedByAnyCrane"]
    IsThisCarBeingTargettedByAnyCrane -->|"call"| IsThisCarBeingTargettedByAnyCrane_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarsIfThePoolGetsFull` | `CCarCtrl` | `0x4b0920` |
| `PossiblyRemoveVehicle` | `CCarCtrl` | `0x4b0410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsThisCarBeingTargettedByAnyCrane` | `CCranes` | `0x790890` | `0x322dec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b046c` | CCarCtrl::PossiblyRemoveVehicle | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0a8c` | CCarCtrl::RemoveCarsIfThePoolGetsFull | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCranes::IsThisCarBeingTargettedByAnyCrane | CCranes | DATA | Yes | Yes |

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

