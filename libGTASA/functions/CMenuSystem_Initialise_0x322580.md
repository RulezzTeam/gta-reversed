# Function: `Initialise`

> **Qualified Name:** `CMenuSystem::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322580` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322580` .. `0x32258f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322580
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x620ec4 | CMenuSystem
 */

void CMenuSystem::Initialise(void)

{
  Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32258c` | **CALL** | `` | `(ram, 0x620ec4, 8)` | Direct function call |
| 1 | `0x32258c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322580 | — |
| stmt_0 | StmtNode | call | 0x32258c | 0 |
| expr_1 | ExprNode | None (ram, 0x620ec4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32258c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32258c | (ram, 0x620ec4, 8)() |  | (ram, 0x620ec4, 8) | inferred |
| 1 | 0x32258c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322580\n0x32258c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322580 | 0x32258c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322580\n0x32258f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322580 | 0x32258f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620ec4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CMenuSystem` | `0x620ec4` | `0x32258c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5dfc` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CMenuSystem::Initialise | CMenuSystem | DATA | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

