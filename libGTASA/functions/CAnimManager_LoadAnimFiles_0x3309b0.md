# Function: `LoadAnimFiles`

> **Qualified Name:** `CAnimManager::LoadAnimFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3309b0` |
| **Signature** | `void LoadAnimFiles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3309b0` .. `0x3309bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3309b0
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void LoadAnimFiles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadAnimFiles @ 0x56719c | CAnimManager
 */

void CAnimManager::LoadAnimFiles(void)

{
  LoadAnimFiles();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3309bc` | **CALL** | `` | `(ram, 0x56719c, 8)` | Direct function call |
| 1 | `0x3309bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3309b0 | — |
| stmt_0 | StmtNode | call | 0x3309bc | 0 |
| expr_1 | ExprNode | None (ram, 0x56719c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3309bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3309bc | (ram, 0x56719c, 8)() |  | (ram, 0x56719c, 8) | inferred |
| 1 | 0x3309bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3309b0\n0x3309bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3309b0 | 0x3309bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3309b0\n0x3309bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3309b0 | 0x3309bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56719c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAnimFiles["LoadAnimFiles"]
    Init2_caller["Init2"]
    Init2_caller --> LoadAnimFiles
    LoadAnimFiles_callee["LoadAnimFiles"]
    LoadAnimFiles -->|"call"| LoadAnimFiles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x65f544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadAnimFiles` | `CAnimManager` | `0x56719c` | `0x3309bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65f644` | CGame::Init2 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAnimManager::LoadAnimFiles | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

