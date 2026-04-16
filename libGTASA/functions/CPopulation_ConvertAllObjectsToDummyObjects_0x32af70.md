# Function: `ConvertAllObjectsToDummyObjects`

> **Qualified Name:** `CPopulation::ConvertAllObjectsToDummyObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32af70` |
| **Signature** | `void ConvertAllObjectsToDummyObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32af70` .. `0x32af7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32af70
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: void ConvertAllObjectsToDummyObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertAllObjectsToDummyObjects @ 0x6ce068 | CPopulation
 */

void CPopulation::ConvertAllObjectsToDummyObjects(void)

{
  ConvertAllObjectsToDummyObjects();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32af7c` | **CALL** | `` | `(ram, 0x6ce068, 8)` | Direct function call |
| 1 | `0x32af7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32af70 | — |
| stmt_0 | StmtNode | call | 0x32af7c | 0 |
| expr_1 | ExprNode | None (ram, 0x6ce068, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32af7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32af7c | (ram, 0x6ce068, 8)() |  | (ram, 0x6ce068, 8) | inferred |
| 1 | 0x32af7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af70\n0x32af7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32af70 | 0x32af7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32af70\n0x32af7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32af70 | 0x32af7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ce068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ConvertAllObjectsToDummyObjects["ConvertAllObjectsToDummyObjects"]
    ClearForRestart_caller["ClearForRestart"]
    ClearForRestart_caller --> ConvertAllObjectsToDummyObjects
    ConvertAllObjectsToDummyObjects_callee["ConvertAllObjectsToDummyObjects"]
    ConvertAllObjectsToDummyObjects -->|"call"| ConvertAllObjectsToDummyObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearForRestart` | `CWorld` | `0x6073f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertAllObjectsToDummyObjects` | `CPopulation` | `0x6ce068` | `0x32af7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607428` | CWorld::ClearForRestart | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPopulation::ConvertAllObjectsToDummyObjects | CPopulation | DATA | Yes | Yes |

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

