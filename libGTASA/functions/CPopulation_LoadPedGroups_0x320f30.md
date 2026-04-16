# Function: `LoadPedGroups`

> **Qualified Name:** `CPopulation::LoadPedGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f30` |
| **Signature** | `void LoadPedGroups(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f30` .. `0x320f3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f30
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void LoadPedGroups(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadPedGroups @ 0x661674 | CPopulation
 */

void CPopulation::LoadPedGroups(void)

{
  LoadPedGroups();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f3c` | **CALL** | `` | `(ram, 0x661674, 8)` | Direct function call |
| 1 | `0x320f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320f30 | — |
| stmt_0 | StmtNode | call | 0x320f3c | 0 |
| expr_1 | ExprNode | None (ram, 0x661674, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320f3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f3c | (ram, 0x661674, 8)() |  | (ram, 0x661674, 8) | inferred |
| 1 | 0x320f3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f30\n0x320f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f30 | 0x320f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f30\n0x320f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f30 | 0x320f3f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x661674, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPedGroups["LoadPedGroups"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadPedGroups
    LoadPedGroups_callee["LoadPedGroups"]
    LoadPedGroups -->|"call"| LoadPedGroups_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPopulation` | `0x6cb4a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadPedGroups` | `CPopulation` | `0x661674` | `0x320f3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cb5d0` | CPopulation::Initialise | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPopulation::LoadPedGroups | CPopulation | DATA | Yes | Yes |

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

