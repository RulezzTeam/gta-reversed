# Function: `LoadCollisionFile`

> **Qualified Name:** `CFileLoader::LoadCollisionFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324a80` |
| **Signature** | `bool LoadCollisionFile(CFileLoader * this, uint8 * pBuffer, uint32 size, uint8 level)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324a80` .. `0x324a8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324a80
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: bool LoadCollisionFile(CFileLoader * this, uint8 * pBuffer, uint32 size, uint8 level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollisionFile @ 0x5d0840 | CFileLoader
 * TYPE: uint8 * | uint8
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CFileLoader * | CFileLoader
 * TYPE: bool | bool
 */

bool __thiscall
CFileLoader::LoadCollisionFile(CFileLoader *this,uint8 *pBuffer,uint32 size,uint8 level)

{
  bool bVar1;
  
  bVar1 = LoadCollisionFile(this,pBuffer,size,level);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324a8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d0840, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x324a8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x324a8c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBuffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| level | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| size | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuffer | uint8 * | 1 |
| level | typedef uint8 uchar | 1 |
| size | typedef uint32 dword | 1 |
| this | CFileLoader * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324a80 | — |
| stmt_0 | StmtNode | call | 0x324a8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d0840, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x324a8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x324a8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324a8c | (register, 0x4000, 1) = (ram, 0x5d0840, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 1)) | (register, 0x4000, 1) | (ram, 0x5d0840, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x324a8c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x324a8c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a80\n0x324a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324a80 | 0x324a8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324a80\n0x324a8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324a80 | 0x324a8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuffer | uint8 * |
| parameter | level | typedef uint8 uchar |
| parameter | size | typedef uint32 dword |
| parameter | this | CFileLoader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d0840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
| `LoadCol` | `CColStore` | `0x4a579c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` | `0x324a8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a5808` | CColStore::LoadCol | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFileLoader::LoadCollisionFile | CFileLoader | DATA | Yes | Yes |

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

