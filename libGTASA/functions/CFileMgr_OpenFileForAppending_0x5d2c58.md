# Function: `OpenFileForAppending`

> **Qualified Name:** `CFileMgr::OpenFileForAppending`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2c58` |
| **Signature** | `u_native OpenFileForAppending(char * pFilename)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x5d2c58` .. `0x5d2c63` |

## Function Metadata

**Comment:**

FileMgr.cpp:461
DWARF DIE: 9c7372
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2c58
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: u_native OpenFileForAppending(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x5d2b74 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

/* FileMgr.cpp:461
   DWARF DIE: 9c7372
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

u_native CFileMgr::OpenFileForAppending(char *pFilename)

{
  u_native uVar1;
  
  uVar1 = OpenFile(pFilename,"a");
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2c60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d2b74, 8), (register, 0x4000, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x5d2c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2 | `0x5d2c60` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x857171, 8)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x5d2c58 | — |
| stmt_0 | StmtNode | call | 0x5d2c60 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d2b74, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | return | 0x5d2c60 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2c60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x857171, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2c60 | (register, 0x4000, 8) = (ram, 0x5d2b74, 8)((register, 0x4000, 8), (unique, 0x10000009, 8)) | (register, 0x4000, 8) | (ram, 0x5d2b74, 8), (register, 0x4000, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x5d2c60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x5d2c60 | (unique, 0x10000009, 8) = copy((const, 0x857171, 8)) | (unique, 0x10000009, 8) | (const, 0x857171, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2c58\n0x5d2c60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2c58 | 0x5d2c60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2c58\n0x5d2c63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2c58 | 0x5d2c63 | 3 |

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
    OpenFileForAppending["OpenFileForAppending"]
    OpenFile_callee["OpenFile"]
    OpenFileForAppending -->|"call"| OpenFile_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x5d2b74` | `0x5d2c60` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878528` | — | — | INDIRECTION | No | Yes |
| `0x8cf5d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x857000` | — | CFileMgr::OpenFileForAppending | CFileMgr | DATA | Yes | Yes |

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

