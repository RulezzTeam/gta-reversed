# Function: `LoadCarGroups`

> **Qualified Name:** `CPopulation::LoadCarGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab60` |
| **Signature** | `void LoadCarGroups(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab60` .. `0x32ab6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab60
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void LoadCarGroups(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCarGroups @ 0x66191c | CPopulation
 */

void CPopulation::LoadCarGroups(void)

{
  LoadCarGroups();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab6c` | **CALL** | `` | `(ram, 0x66191c, 8)` | Direct function call |
| 1 | `0x32ab6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ab60 | — |
| stmt_0 | StmtNode | call | 0x32ab6c | 0 |
| expr_1 | ExprNode | None (ram, 0x66191c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ab6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab6c | (ram, 0x66191c, 8)() |  | (ram, 0x66191c, 8) | inferred |
| 1 | 0x32ab6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab60\n0x32ab6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab60 | 0x32ab6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab60\n0x32ab6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab60 | 0x32ab6f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66191c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCarGroups["LoadCarGroups"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadCarGroups
    LoadCarGroups_callee["LoadCarGroups"]
    LoadCarGroups -->|"call"| LoadCarGroups_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPopulation` | `0x6cb4a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCarGroups` | `CPopulation` | `0x66191c` | `0x32ab6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cb5d8` | CPopulation::Initialise | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPopulation::LoadCarGroups | CPopulation | DATA | Yes | Yes |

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

