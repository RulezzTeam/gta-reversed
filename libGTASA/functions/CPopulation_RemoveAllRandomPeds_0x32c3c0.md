# Function: `RemoveAllRandomPeds`

> **Qualified Name:** `CPopulation::RemoveAllRandomPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c3c0` |
| **Signature** | `void RemoveAllRandomPeds(CPopulation * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c3c0` .. `0x32c3cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c3c0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void RemoveAllRandomPeds(CPopulation * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAllRandomPeds @ 0x6cdfc4 | CPopulation
 * TYPE: CPopulation * | CPopulation
 */

void __thiscall CPopulation::RemoveAllRandomPeds(CPopulation *this)

{
  RemoveAllRandomPeds(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c3cc` | **CALL** | `` | `(ram, 0x6cdfc4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32c3cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPopulation * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c3c0 | — |
| stmt_0 | StmtNode | call | 0x32c3cc | 0 |
| expr_1 | ExprNode | None (ram, 0x6cdfc4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c3cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c3cc | (ram, 0x6cdfc4, 8)((register, 0x4000, 8)) |  | (ram, 0x6cdfc4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32c3cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3c0\n0x32c3cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c3c0 | 0x32c3cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3c0\n0x32c3cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c3c0 | 0x32c3cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPopulation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6cdfc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllRandomPeds["RemoveAllRandomPeds"]
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> RemoveAllRandomPeds
    RemoveAllRandomPeds_callee["RemoveAllRandomPeds"]
    RemoveAllRandomPeds -->|"call"| RemoveAllRandomPeds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAllRandomPeds` | `CPopulation` | `0x6cdfc4` | `0x32c3cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4caaf8` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CPopulation::RemoveAllRandomPeds | CPopulation | DATA | Yes | Yes |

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

