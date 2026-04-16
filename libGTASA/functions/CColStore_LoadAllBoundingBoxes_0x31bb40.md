# Function: `LoadAllBoundingBoxes`

> **Qualified Name:** `CColStore::LoadAllBoundingBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bb40` |
| **Signature** | `void LoadAllBoundingBoxes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bb40` .. `0x31bb4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bb40
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void LoadAllBoundingBoxes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadAllBoundingBoxes @ 0x4a6480 | CColStore
 */

void CColStore::LoadAllBoundingBoxes(void)

{
  LoadAllBoundingBoxes();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bb4c` | **CALL** | `` | `(ram, 0x4a6480, 8)` | Direct function call |
| 1 | `0x31bb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bb40 | — |
| stmt_0 | StmtNode | call | 0x31bb4c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a6480, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bb4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bb4c | (ram, 0x4a6480, 8)() |  | (ram, 0x4a6480, 8) | inferred |
| 1 | 0x31bb4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb40\n0x31bb4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bb40 | 0x31bb4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bb40\n0x31bb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bb40 | 0x31bb4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a6480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllBoundingBoxes["LoadAllBoundingBoxes"]
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadAllBoundingBoxes
    LoadAllBoundingBoxes_callee["LoadAllBoundingBoxes"]
    LoadAllBoundingBoxes -->|"call"| LoadAllBoundingBoxes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadAllBoundingBoxes` | `CColStore` | `0x4a6480` | `0x31bb4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651eac` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CColStore::LoadAllBoundingBoxes | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

