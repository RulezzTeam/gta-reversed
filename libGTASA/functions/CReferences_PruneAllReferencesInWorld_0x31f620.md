# Function: `PruneAllReferencesInWorld`

> **Qualified Name:** `CReferences::PruneAllReferencesInWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f620` |
| **Signature** | `void PruneAllReferencesInWorld(void)` |
| **Return Type** | `void` |
| **Namespace** | `CReferences` |
| **Class** | `CReferences` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f620` .. `0x31f62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f620
 * Qualified namespace: CReferences
 * Class / struct (namespace): CReferences
 * Signature: void PruneAllReferencesInWorld(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PruneAllReferencesInWorld @ 0x5f404c | CReferences
 */

void CReferences::PruneAllReferencesInWorld(void)

{
  PruneAllReferencesInWorld();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f62c` | **CALL** | `` | `(ram, 0x5f404c, 8)` | Direct function call |
| 1 | `0x31f62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31f620 | — |
| stmt_0 | StmtNode | call | 0x31f62c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f404c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31f62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f62c | (ram, 0x5f404c, 8)() |  | (ram, 0x5f404c, 8) | inferred |
| 1 | 0x31f62c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f620\n0x31f62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f620 | 0x31f62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f620\n0x31f62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f620 | 0x31f62f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f404c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PruneAllReferencesInWorld["PruneAllReferencesInWorld"]
    Process_caller["Process"]
    Process_caller --> PruneAllReferencesInWorld
    PruneAllReferencesInWorld_callee["PruneAllReferencesInWorld"]
    PruneAllReferencesInWorld -->|"call"| PruneAllReferencesInWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PruneAllReferencesInWorld` | `CReferences` | `0x5f404c` | `0x31f62c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60bfa4` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CReferences::PruneAllReferencesInWorld | CReferences | DATA | Yes | Yes |

## Class Context: `CReferences`

```mermaid
classDiagram
    class CReferences {
        undefined ?
        PruneAllReferencesInWorld()
        Init()
        RemoveReferencesToPlayer()
        Init()
        ListSize()
    }
    note "No inheritance relations found"
```

