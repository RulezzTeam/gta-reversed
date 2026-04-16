# Function: `LoadLevel`

> **Qualified Name:** `CFileLoader::LoadLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c290` |
| **Signature** | `void LoadLevel(char * pDatFilename)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c290` .. `0x31c29f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c290
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadLevel(char * pDatFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadLevel @ 0x651cec | CFileLoader
 * TYPE: char * | char
 */

void CFileLoader::LoadLevel(char *pDatFilename)

{
  LoadLevel(pDatFilename);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c29c` | **CALL** | `` | `(ram, 0x651cec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c29c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDatFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDatFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c290 | — |
| stmt_0 | StmtNode | call | 0x31c29c | 0 |
| expr_1 | ExprNode | None (ram, 0x651cec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c29c | (ram, 0x651cec, 8)((register, 0x4000, 8)) |  | (ram, 0x651cec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c29c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c290\n0x31c29c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c290 | 0x31c29c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c290\n0x31c29f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c290 | 0x31c29f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDatFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x651cec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadLevel["LoadLevel"]
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadLevel
    LoadLevel_callee["LoadLevel"]
    LoadLevel -->|"call"| LoadLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CGame` | `0x5d5a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadLevel` | `CFileLoader` | `0x651cec` | `0x31c29c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5a90` | CGame::Initialise | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5a98` | CGame::Initialise | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CFileLoader::LoadLevel | CFileLoader | DATA | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

