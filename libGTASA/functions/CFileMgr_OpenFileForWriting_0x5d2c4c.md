# Function: `OpenFileForWriting`

> **Qualified Name:** `CFileMgr::OpenFileForWriting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2c4c` |
| **Signature** | `u_native OpenFileForWriting(char * pFilename)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5d2c4c` .. `0x5d2c57` |

## Function Metadata

**Comment:**

FileMgr.cpp:456
DWARF DIE: 9c734d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2c4c
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: u_native OpenFileForWriting(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x5d2b74 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

/* FileMgr.cpp:456
   DWARF DIE: 9c734d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

u_native CFileMgr::OpenFileForWriting(char *pFilename)

{
  u_native uVar1;
  
  uVar1 = OpenFile(pFilename,"wb");
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2c54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d2b74, 8), (register, 0x4000, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x5d2c54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x5d2c54` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x813e10, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 8 | 9 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |
| pFilename | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2c4c | — |
| stmt_0 | StmtNode | call | 0x5d2c54 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d2b74, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | return | 0x5d2c54 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2c54 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x813e10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2c54 | (register, 0x4000, 8) = (ram, 0x5d2b74, 8)((register, 0x4000, 8), (unique, 0x10000009, 8)) | (register, 0x4000, 8) | (ram, 0x5d2b74, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x5d2c54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x5d2c54 | (unique, 0x10000009, 8) = copy((const, 0x813e10, 8)) | (unique, 0x10000009, 8) | (const, 0x813e10, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2c4c\n0x5d2c54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2c4c | 0x5d2c54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2c4c\n0x5d2c57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2c4c | 0x5d2c57 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2b74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFileForWriting["OpenFileForWriting"]
    OpenFileForWriting_caller["OpenFileForWriting"]
    OpenFileForWriting_caller --> OpenFileForWriting
    OpenFile_callee["OpenFile"]
    OpenFileForWriting -->|"call"| OpenFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x5d2b74` | `0x5d2c54` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945880` | — | — | DATA | No | Yes |
| `0x328fac` | CFileMgr::OpenFileForWriting | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878520` | — | — | INDIRECTION | No | Yes |
| `0x8cf5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x813000` | — | CFileMgr::OpenFileForWriting | CFileMgr | DATA | Yes | Yes |

## Class Context: `CFileMgr`

```mermaid
classDiagram
    class CFileMgr {
        undefined ?
        SetDir()
        Write()
        ReadBytes()
        SetDirMyDocuments()
        Initialise()
    }
    note "No inheritance relations found"
```

