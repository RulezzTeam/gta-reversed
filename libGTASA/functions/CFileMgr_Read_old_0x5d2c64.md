# Function: `Read_old`

> **Qualified Name:** `CFileMgr::Read_old`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2c64` |
| **Signature** | `int32 Read_old(u_native id, char * pData, int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x5d2c64` .. `0x5d2c8b` |

## Function Metadata

**Comment:**

FileMgr.cpp:466
DWARF DIE: 9c7397
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2c64
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: int32 Read_old(u_native id, char * pData, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: OSFileError | OSFileError
 */

/* FileMgr.cpp:466
   DWARF DIE: 9c7397
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CFileMgr::Read_old(u_native id,char *pData,int32 size)

{
  OSFileError OVar1;
  
                    /* Unresolved local var: OSFileError err@[???] */
  OVar1 = OS_FileRead((OSFile)id,pData,size);
  if (OVar1 != OSFE_NoError) {
    size = 0;
  }
  return size;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2c74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dff0, 8), (unique, 0x1000000e, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x5d2c74` | **CAST** | `(unique, 0x1000000e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x5d2c7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5d2c80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d2c80` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x5d2c80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4010, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5d2c88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x5d2c88` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| id | (register, 0x4000, 8) | ? | — | 82 | 82 | 0 |
| size | (unique, 0x3b200, 4) | ? | — | 49 | 62 | 13 |
| size | (unique, 0x3b200, 4) | ? | — | 38 | 49 | 11 |
| size | (register, 0x4010, 4) | ? | — | 18 | 49 | 31 |
| OVar1 | (register, 0x4000, 4) | ? | — | 18 | 30 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | char * | 1 |
| id | typedef u_native ulong | 1 |
| size | typedef int32 sdword | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | OSFileError | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| size | (unique, 0x3b200, 4) | 0x5d2c80 | COPY@0x5d2c88 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2c64 | — |
| block_1 | BlockNode | B1 | 0x5d2c80 | — |
| block_2 | BlockNode | B2 | 0x5d2c80 | — |
| stmt_0 | StmtNode | call | 0x5d2c74 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32dff0, 8), (unique, 0x1000000e, 8), (register,... | — | — |
| stmt_2 | StmtNode | assignment | 0x5d2c74 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2c7c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5d2c80 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d2c80 | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d2c80 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 4) (register, 0x4010, 4), (unique, 0x3b200, 4) | — | — |
| stmt_12 | StmtNode | return | 0x5d2c88 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2c88 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2c74 | (register, 0x4000, 4) = (ram, 0x32dff0, 8)((unique, 0x1000000e, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x32dff0, 8), (unique, 0x1000000e, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x5d2c74 | (unique, 0x1000000e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000000e, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x5d2c7c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5d2c80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5d2c80 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x5d2c80 | (unique, 0x3b200, 4) = phi((register, 0x4010, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4010, 4), (unique, 0x3b200, 4) | inferred |
| 6 | 0x5d2c88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x5d2c88 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2c64\n0x5d2c80"]
    BB1["Block 1\n0x5d2c80\n0x5d2c80"]
    BB2["Block 2\n0x5d2c80\n0x5d2c88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2c64 | 0x5d2c80 | 0 | 2 |
| 1 | 0x5d2c80 | 0x5d2c80 | 1 | 1 |
| 2 | 0x5d2c80 | 0x5d2c88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2c64\n0x5d2c8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2c64 | 0x5d2c8b | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | char * |
| parameter | id | typedef u_native ulong |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Read_old["Read_old"]
    Read_old_caller["Read_old"]
    Read_old_caller --> Read_old
    OS_FileRead_callee["OS_FileRead"]
    Read_old -->|"call"| OS_FileRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Read_old` | `CFileMgr` | `0x3254f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileRead` | `—` | `0x32dff0` | `0x5d2c74` | No | Yes | OS_FileRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b28` | — | — | DATA | No | Yes |
| `0x3254fc` | CFileMgr::Read_old | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878530` | — | — | INDIRECTION | No | Yes |
| `0x8cf5f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileMgr::Read_old | CFileMgr | WRITE | Yes | Yes |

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

