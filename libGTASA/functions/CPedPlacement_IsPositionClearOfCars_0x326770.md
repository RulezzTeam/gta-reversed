# Function: `IsPositionClearOfCars`

> **Qualified Name:** `CPedPlacement::IsPositionClearOfCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326770` |
| **Signature** | `CEntity * IsPositionClearOfCars(CPed * pPed)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPedPlacement` |
| **Class** | `CPedPlacement` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326770` .. `0x32677f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326770
 * Qualified namespace: CPedPlacement
 * Class / struct (namespace): CPedPlacement
 * Signature: CEntity * IsPositionClearOfCars(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPositionClearOfCars @ 0x6bfb7c | CPedPlacement
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CEntity * CPedPlacement::IsPositionClearOfCars(CPed *pPed)

{
  CEntity *pCVar1;
  
  pCVar1 = IsPositionClearOfCars(pPed);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32677c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6bfb7c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32677c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pPed | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326770 | — |
| stmt_0 | StmtNode | call | 0x32677c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6bfb7c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32677c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32677c | (register, 0x4000, 8) = (ram, 0x6bfb7c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6bfb7c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32677c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326770\n0x32677c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326770 | 0x32677c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326770\n0x32677f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326770 | 0x32677f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6bfb7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPositionClearOfCars["IsPositionClearOfCars"]
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> IsPositionClearOfCars
    IsPositionClearOfCars_callee["IsPositionClearOfCars"]
    IsPositionClearOfCars -->|"call"| IsPositionClearOfCars_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartAnim` | `CTaskSimpleGetUp` | `0x743bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPositionClearOfCars` | `CPedPlacement` | `0x6bfb7c` | `0x32677c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x743bd8` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedPlacement::IsPositionClearOfCars | CPedPlacement | DATA | Yes | Yes |

## Class Context: `CPedPlacement`

```mermaid
classDiagram
    class CPedPlacement {
        undefined ?
        IsPositionClearOfCars()
        FindZCoorForPed()
        IsPositionClearForPed()
        IsPositionClearForPed()
        IsPositionClearOfCars()
    }
    note "No inheritance relations found"
```

