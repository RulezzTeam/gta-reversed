# Function: `RemoveSpecificDriverModelsForCar`

> **Qualified Name:** `CPopulation::RemoveSpecificDriverModelsForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d6d0` |
| **Signature** | `void RemoveSpecificDriverModelsForCar(Int32 CarMI)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d6d0` .. `0x32d6df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d6d0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void RemoveSpecificDriverModelsForCar(Int32 CarMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveSpecificDriverModelsForCar @ 0x6d09ac | CPopulation
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CPopulation::RemoveSpecificDriverModelsForCar(Int32 CarMI)

{
  RemoveSpecificDriverModelsForCar(CarMI);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d6dc` | **CALL** | `` | `(ram, 0x6d09ac, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32d6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarMI | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CarMI | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d6d0 | — |
| stmt_0 | StmtNode | call | 0x32d6dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d09ac, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32d6dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d6dc | (ram, 0x6d09ac, 8)((register, 0x4000, 4)) |  | (ram, 0x6d09ac, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32d6dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d6d0\n0x32d6dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d6d0 | 0x32d6dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d6d0\n0x32d6df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d6d0 | 0x32d6df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CarMI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d09ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveSpecificDriverModelsForCar["RemoveSpecificDriverModelsForCar"]
    RemoveCarModel_caller["RemoveCarModel"]
    RemoveCarModel_caller --> RemoveSpecificDriverModelsForCar
    RemoveSpecificDriverModelsForCar_callee["RemoveSpecificDriverModelsForCar"]
    RemoveSpecificDriverModelsForCar -->|"call"| RemoveSpecificDriverModelsForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCarModel` | `CStreaming` | `0x494f58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveSpecificDriverModelsForCar` | `CPopulation` | `0x6d09ac` | `0x32d6dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495040` | CStreaming::RemoveCarModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPopulation::RemoveSpecificDriverModelsForCar | CPopulation | DATA | Yes | Yes |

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

