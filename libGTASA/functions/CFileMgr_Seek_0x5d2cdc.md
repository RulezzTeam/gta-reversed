# Function: `Seek`

> **Qualified Name:** `CFileMgr::Seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2cdc` |
| **Signature** | `bool Seek(u_native id, int32 offset, int32 origin)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileMgr` |
| **Class** | `CFileMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x5d2cdc` .. `0x5d2d47` |

## Function Metadata

**Comment:**

FileMgr.cpp:504
DWARF DIE: 9c749c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2cdc
 * Qualified namespace: CFileMgr
 * Class / struct (namespace): CFileMgr
 * Signature: bool Seek(u_native id, int32 offset, int32 origin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetPosition @ 0x328a20 | (global)
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * CALLEE: OS_FileSetPosition @ 0x3298e0 | (global)
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* FileMgr.cpp:504
   DWARF DIE: 9c749c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CFileMgr::Seek(u_native id,int32 offset,int32 origin)

{
  int iVar1;
  
  if (origin != 0) {
    if (origin == 2) {
      iVar1 = OS_FileSize((OSFile)id);
    }
    else {
      if (origin != 1) {
        return false;
      }
      iVar1 = OS_FileGetPosition((OSFile)id);
    }
    offset = iVar1 + offset;
  }
  OS_FileSetPosition((OSFile)id,offset);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2cf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5d2cf0` | **CBRANCH** | `` | `(ram, 0x5d2d10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5d2cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x5d2cf8` | **CBRANCH** | `` | `(ram, 0x5d2d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d2cfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5d2d00` | **CBRANCH** | `` | `(ram, 0x5d2d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d2d08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328a20, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 7 | `0x5d2d08` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 8 | `0x5d2d0c` | **BRANCH** | `` | `(ram, 0x5d2d24, 1)` | Unconditional jump to target address |
| 9 | `0x5d2d20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (unique, 0x10000024, 8)` | Direct function call |
| 10 | `0x5d2d20` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x5d2d24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer addition |
| 12 | `0x5d2d24` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d2d2c` | **CALL** | `` | `(ram, 0x3298e0, 8), (unique, 0x10000034, 8), (register, 0x4008, 4)` | Direct function call |
| 14 | `0x5d2d2c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x23d00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d2d2c` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x5d2d44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5d2d44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x5d2d44` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x5d2d44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 259 | 261 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 53 | 217 | 164 |
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 217 | 169 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 217 | 136 |
| origin | (register, 0x4010, 4) | ? | — | 21 | 39 | 18 |
| offset | (unique, 0x23d00, 4) | ? | — | 53 | 221 | 168 |
| offset | (register, 0x4008, 4) | ? | — | 59 | 221 | 162 |
| offset | (register, 0x4008, 4) | ? | — | 53 | 221 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef u_native ulong | 1 |
| origin | typedef int32 sdword | 1 |
| offset | typedef int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x5d2d24 | INT_ADD@0x5d2d24 |
| offset | (register, 0x4008, 4) | 0x5d2d2c | CALL@0x5d2d2c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2cdc | — |
| block_1 | BlockNode | B1 | 0x5d2cf4 | — |
| block_2 | BlockNode | B2 | 0x5d2d1c | — |
| block_3 | BlockNode | B3 | 0x5d2cfc | — |
| block_4 | BlockNode | B4 | 0x5d2d38 | — |
| block_5 | BlockNode | B5 | 0x5d2d04 | — |
| block_6 | BlockNode | B6 | 0x5d2d24 | — |
| block_7 | BlockNode | B7 | 0x5d2d2c | — |
| stmt_0 | StmtNode | assignment | 0x5d2cf0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5d2cf0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5d2d10, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d2cf4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5d2cf8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5d2d1c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d2cfc | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5d2d00 | 5 |
| expr_11 | ExprNode | None (ram, 0x5d2d38, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5d2d08 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x328a20, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d2d08 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5d2d0c | 8 |
| expr_17 | ExprNode | None (ram, 0x5d2d24, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5d2d20 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d2d20 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d2d24 | 11 |
| expr_23 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d2d24 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5d2d2c | 13 |
| expr_27 | ExprNode | None (ram, 0x3298e0, 8), (unique, 0x10000034, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d2d2c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 4) (unique, 0x23d00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d2d2c | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5d2d44 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d2d44 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d2d44 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5d2d44 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2cf0 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5d2cf0 | if ((unique, 0x31500, 1)) goto (ram, 0x5d2d10, 1) |  | (ram, 0x5d2d10, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5d2cf4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x5d2cf8 | if ((register, 0x108, 1)) goto (ram, 0x5d2d1c, 1) |  | (ram, 0x5d2d1c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5d2cfc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 5 | 0x5d2d00 | if ((register, 0x108, 1)) goto (ram, 0x5d2d38, 1) |  | (ram, 0x5d2d38, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5d2d08 | (register, 0x4000, 4) = (ram, 0x328a20, 8)((unique, 0x1000002c, 8)) | (register, 0x4000, 4) | (ram, 0x328a20, 8), (unique, 0x1000002c, 8) | inferred |
| 7 | 0x5d2d08 | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x5d2d0c | branch((ram, 0x5d2d24, 1)) |  | (ram, 0x5d2d24, 1) | inferred |
| 9 | 0x5d2d20 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((unique, 0x10000024, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (unique, 0x10000024, 8) | inferred |
| 10 | 0x5d2d20 | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x5d2d24 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | exact |
| 12 | 0x5d2d24 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x5d2d2c | (ram, 0x3298e0, 8)((unique, 0x10000034, 8), (register, 0x4008, 4)) |  | (ram, 0x3298e0, 8), (unique, 0x10000034, 8), (register, 0x4008, 4) | inferred |
| 14 | 0x5d2d2c | (register, 0x4008, 4) = phi((unique, 0x23d00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x23d00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x5d2d2c | (unique, 0x10000034, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x5d2d44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5d2d44 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x5d2d44 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x5d2d44 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2cdc\n0x5d2cf0"]
    BB1["Block 1\n0x5d2cf4\n0x5d2cf8"]
    BB2["Block 2\n0x5d2d1c\n0x5d2d20"]
    BB3["Block 3\n0x5d2cfc\n0x5d2d00"]
    BB4["Block 4\n0x5d2d38\n0x5d2d44"]
    BB5["Block 5\n0x5d2d04\n0x5d2d0c"]
    BB6["Block 6\n0x5d2d24\n0x5d2d28"]
    BB7["Block 7\n0x5d2d2c\n0x5d2d44"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2cdc | 0x5d2cf0 | 0 | 2 |
| 1 | 0x5d2cf4 | 0x5d2cf8 | 1 | 2 |
| 2 | 0x5d2d1c | 0x5d2d20 | 1 | 1 |
| 3 | 0x5d2cfc | 0x5d2d00 | 1 | 2 |
| 4 | 0x5d2d38 | 0x5d2d44 | 1 | 0 |
| 5 | 0x5d2d04 | 0x5d2d0c | 1 | 1 |
| 6 | 0x5d2d24 | 0x5d2d28 | 2 | 1 |
| 7 | 0x5d2d2c | 0x5d2d44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2cdc\n0x5d2cf3"]
    BB1["Block 1\n0x5d2cf4\n0x5d2cfb"]
    BB2["Block 2\n0x5d2cfc\n0x5d2d03"]
    BB3["Block 3\n0x5d2d04\n0x5d2d0f"]
    BB4["Block 4\n0x5d2d10\n0x5d2d1b"]
    BB5["Block 5\n0x5d2d1c\n0x5d2d23"]
    BB6["Block 6\n0x5d2d24\n0x5d2d2b"]
    BB7["Block 7\n0x5d2d2c\n0x5d2d37"]
    BB8["Block 8\n0x5d2d38\n0x5d2d3b"]
    BB9["Block 9\n0x5d2d3c\n0x5d2d47"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2cdc | 0x5d2cf3 | 6 |
| 1 | 0x5d2cf4 | 0x5d2cfb | 2 |
| 2 | 0x5d2cfc | 0x5d2d03 | 2 |
| 3 | 0x5d2d04 | 0x5d2d0f | 3 |
| 4 | 0x5d2d10 | 0x5d2d1b | 3 |
| 5 | 0x5d2d1c | 0x5d2d23 | 2 |
| 6 | 0x5d2d24 | 0x5d2d2b | 2 |
| 7 | 0x5d2d2c | 0x5d2d37 | 3 |
| 8 | 0x5d2d38 | 0x5d2d3b | 1 |
| 9 | 0x5d2d3c | 0x5d2d47 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef u_native ulong |
| parameter | origin | typedef int32 sdword |
| parameter | offset | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a20, 8) |
| call_arg | callee: (ram, 0x3231b0, 8) |
| call_arg | callee: (ram, 0x3298e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Seek["Seek"]
    Seek_caller["Seek"]
    Seek_caller --> Seek
    OS_FileGetPosition_callee["OS_FileGetPosition"]
    Seek -->|"call"| OS_FileGetPosition_callee
    OS_FileSize_callee["OS_FileSize"]
    Seek -->|"call"| OS_FileSize_callee
    OS_FileSetPosition_callee["OS_FileSetPosition"]
    Seek -->|"call"| OS_FileSetPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Seek` | `CFileMgr` | `0x3268d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetPosition` | `—` | `0x328a20` | `0x5d2d08` | No | Yes | OS_FileGetPosition |
| `OS_FileSize` | `—` | `0x3231b0` | `0x5d2d20` | No | Yes | OS_FileSize |
| `OS_FileSetPosition` | `—` | `0x3298e0` | `0x5d2d2c` | No | Yes | OS_FileSetPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944518` | — | — | DATA | No | Yes |
| `0x3268dc` | CFileMgr::Seek | CFileMgr | COMPUTED_CALL | Yes | Yes |
| `0x878548` | — | — | INDIRECTION | No | Yes |
| `0x8cf650` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFileMgr::Seek | CFileMgr | WRITE | Yes | Yes |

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

