# Function: `LoadCollisionFile`

> **Qualified Name:** `CFileLoader::LoadCollisionFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fde0` |
| **Signature** | `void LoadCollisionFile(char * pFilename, uint8 level)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fde0` .. `0x31fdef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fde0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadCollisionFile(char * pFilename, uint8 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollisionFile @ 0x6522dc | CFileLoader
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char * | char
 */

void CFileLoader::LoadCollisionFile(char *pFilename,uint8 level)

{
  LoadCollisionFile(pFilename,level);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fdec` | **CALL** | `` | `(ram, 0x6522dc, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31fdec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| level | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| level | typedef uint8 uchar | 1 |
| pFilename | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fde0 | — |
| stmt_0 | StmtNode | call | 0x31fdec | 0 |
| expr_1 | ExprNode | None (ram, 0x6522dc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31fdec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fdec | (ram, 0x6522dc, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x6522dc, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31fdec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fde0\n0x31fdec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fde0 | 0x31fdec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fde0\n0x31fdef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fde0 | 0x31fdef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | level | typedef uint8 uchar |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6522dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCollisionFile["LoadCollisionFile"]
    LoadCol_caller["LoadCol"]
    LoadCol_caller --> LoadCollisionFile
    LoadCollisionFile_callee["LoadCollisionFile"]
    LoadCollisionFile -->|"call"| LoadCollisionFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCol` | `CColStore` | `0x4a573c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` | `0x31fdec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a5784` | CColStore::LoadCol | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CFileLoader::LoadCollisionFile | CFileLoader | DATA | Yes | Yes |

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

