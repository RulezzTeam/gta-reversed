# Function: `Shutdown`

> **Qualified Name:** `CBirds::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c238c` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBirds` |
| **Class** | `CBirds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7c238c` .. `0x7c23eb` |

## Function Metadata

**Comment:**

birds.cpp:1335
DWARF DIE: 11f7dd1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c238c
 * Qualified namespace: CBirds
 * Class / struct (namespace): CBirds
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* birds.cpp:1335
   DWARF DIE: 11f7dd1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBirds::Shutdown(void)

{
                    /* Unresolved local var: Int32 Bird@[???] */
  if (aBirds[0].bActive) {
    aBirds[0].bActive = false;
  }
  if (aBirds[1].bActive) {
    aBirds[1].bActive = false;
  }
  if (aBirds[2].bActive) {
    aBirds[2].bActive = false;
  }
  if (aBirds[3].bActive) {
    aBirds[3].bActive = false;
  }
  if (aBirds[4].bActive) {
    aBirds[4].bActive = false;
  }
  if (aBirds[5].bActive) {
    aBirds[5].bActive = false;
  }
  NumberOfBirds = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c2398` | **CBRANCH** | `` | `(ram, 0x7c23a0, 1), (ram, 0xdc4b57, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7c239c` | **COPY** | `(ram, 0xdc4b57, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x7c23a0` | **MULTIEQUAL** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7c23a4` | **CBRANCH** | `` | `(ram, 0x7c23ac, 1), (ram, 0xdc4b9b, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c23a8` | **COPY** | `(ram, 0xdc4b9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x7c23ac` | **MULTIEQUAL** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7c23b0` | **CBRANCH** | `` | `(ram, 0x7c23b8, 1), (ram, 0xdc4bdf, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7c23b4` | **COPY** | `(ram, 0xdc4bdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7c23b8` | **MULTIEQUAL** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c23bc` | **CBRANCH** | `` | `(ram, 0x7c23c4, 1), (ram, 0xdc4c23, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c23c0` | **COPY** | `(ram, 0xdc4c23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x7c23c4` | **MULTIEQUAL** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7c23c8` | **CBRANCH** | `` | `(ram, 0x7c23d0, 1), (ram, 0xdc4c67, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c23cc` | **COPY** | `(ram, 0xdc4c67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x7c23d0` | **MULTIEQUAL** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7c23d4` | **CBRANCH** | `` | `(ram, 0x7c23dc, 1), (ram, 0xdc4cab, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7c23d8` | **COPY** | `(ram, 0xdc4cab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x7c23dc` | **MULTIEQUAL** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7c23e4` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7c23e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x7c23e8` | **COPY** | `(ram, 0xdc4b57, 1)` | `(ram, 0xdc4b57, 1)` | Direct copy/assignment of a value |
| 21 | `0x7c23e8` | **COPY** | `(ram, 0xdc4b9b, 1)` | `(ram, 0xdc4b9b, 1)` | Direct copy/assignment of a value |
| 22 | `0x7c23e8` | **COPY** | `(ram, 0xdc4bdf, 1)` | `(ram, 0xdc4bdf, 1)` | Direct copy/assignment of a value |
| 23 | `0x7c23e8` | **COPY** | `(ram, 0xdc4c23, 1)` | `(ram, 0xdc4c23, 1)` | Direct copy/assignment of a value |
| 24 | `0x7c23e8` | **COPY** | `(ram, 0xdc4c67, 1)` | `(ram, 0xdc4c67, 1)` | Direct copy/assignment of a value |
| 25 | `0x7c23e8` | **COPY** | `(ram, 0xdc4cab, 1)` | `(ram, 0xdc4cab, 1)` | Direct copy/assignment of a value |
| 26 | `0x7c23e8` | **COPY** | `(ram, 0xdc4cb0, 4)` | `(ram, 0xdc4cb0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c238c | — |
| block_1 | BlockNode | B1 | 0x7c239c | — |
| block_2 | BlockNode | B2 | 0x7c23a0 | — |
| block_3 | BlockNode | B3 | 0x7c23a8 | — |
| block_4 | BlockNode | B4 | 0x7c23ac | — |
| block_5 | BlockNode | B5 | 0x7c23b4 | — |
| block_6 | BlockNode | B6 | 0x7c23b8 | — |
| block_7 | BlockNode | B7 | 0x7c23c0 | — |
| block_8 | BlockNode | B8 | 0x7c23c4 | — |
| block_9 | BlockNode | B9 | 0x7c23cc | — |
| block_10 | BlockNode | B10 | 0x7c23d0 | — |
| block_11 | BlockNode | B11 | 0x7c23d8 | — |
| block_12 | BlockNode | B12 | 0x7c23dc | — |
| stmt_0 | StmtNode | branch | 0x7c2398 | 0 |
| expr_1 | ExprNode | None (ram, 0x7c23a0, 1), (ram, 0xdc4b57, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c239c | 1 |
| expr_3 | ExprNode | (ram, 0xdc4b57, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c23a0 | 2 |
| expr_5 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7c23a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c23ac, 1), (ram, 0xdc4b9b, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c23a8 | 4 |
| expr_9 | ExprNode | (ram, 0xdc4b9b, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c23ac | 5 |
| expr_11 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7c23b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7c23b8, 1), (ram, 0xdc4bdf, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c23b4 | 7 |
| expr_15 | ExprNode | (ram, 0xdc4bdf, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c23b8 | 8 |
| expr_17 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7c23bc | 9 |
| expr_19 | ExprNode | None (ram, 0x7c23c4, 1), (ram, 0xdc4c23, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c23c0 | 10 |
| expr_21 | ExprNode | (ram, 0xdc4c23, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c23c4 | 11 |
| expr_23 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7c23c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x7c23d0, 1), (ram, 0xdc4c67, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c23cc | 13 |
| expr_27 | ExprNode | (ram, 0xdc4c67, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c23d0 | 14 |
| expr_29 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7c23d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7c23dc, 1), (ram, 0xdc4cab, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c23d8 | 16 |
| expr_33 | ExprNode | (ram, 0xdc4cab, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c23dc | 17 |
| expr_35 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c23e4 | 18 |
| expr_37 | ExprNode | (ram, 0xdc4cb0, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | return | 0x7c23e8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c23e8 | 20 |
| expr_41 | ExprNode | (ram, 0xdc4b57, 1) (ram, 0xdc4b57, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c23e8 | 21 |
| expr_43 | ExprNode | (ram, 0xdc4b9b, 1) (ram, 0xdc4b9b, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c23e8 | 22 |
| expr_45 | ExprNode | (ram, 0xdc4bdf, 1) (ram, 0xdc4bdf, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c23e8 | 23 |
| expr_47 | ExprNode | (ram, 0xdc4c23, 1) (ram, 0xdc4c23, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c23e8 | 24 |
| expr_49 | ExprNode | (ram, 0xdc4c67, 1) (ram, 0xdc4c67, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c23e8 | 25 |
| expr_51 | ExprNode | (ram, 0xdc4cab, 1) (ram, 0xdc4cab, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c23e8 | 26 |
| expr_53 | ExprNode | (ram, 0xdc4cb0, 4) (ram, 0xdc4cb0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c2398 | if ((ram, 0xdc4b57, 1)) goto (ram, 0x7c23a0, 1) |  | (ram, 0x7c23a0, 1), (ram, 0xdc4b57, 1) | inferred |
| 1 | 0x7c239c | (ram, 0xdc4b57, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4b57, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x7c23a0 | (ram, 0xdc4b57, 1) = phi((ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1), (ram, 0xdc4b57, 1) | inferred |
| 3 | 0x7c23a4 | if ((ram, 0xdc4b9b, 1)) goto (ram, 0x7c23ac, 1) |  | (ram, 0x7c23ac, 1), (ram, 0xdc4b9b, 1) | inferred |
| 4 | 0x7c23a8 | (ram, 0xdc4b9b, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4b9b, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x7c23ac | (ram, 0xdc4b9b, 1) = phi((ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1), (ram, 0xdc4b9b, 1) | inferred |
| 6 | 0x7c23b0 | if ((ram, 0xdc4bdf, 1)) goto (ram, 0x7c23b8, 1) |  | (ram, 0x7c23b8, 1), (ram, 0xdc4bdf, 1) | inferred |
| 7 | 0x7c23b4 | (ram, 0xdc4bdf, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4bdf, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7c23b8 | (ram, 0xdc4bdf, 1) = phi((ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1), (ram, 0xdc4bdf, 1) | inferred |
| 9 | 0x7c23bc | if ((ram, 0xdc4c23, 1)) goto (ram, 0x7c23c4, 1) |  | (ram, 0x7c23c4, 1), (ram, 0xdc4c23, 1) | inferred |
| 10 | 0x7c23c0 | (ram, 0xdc4c23, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4c23, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x7c23c4 | (ram, 0xdc4c23, 1) = phi((ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1), (ram, 0xdc4c23, 1) | inferred |
| 12 | 0x7c23c8 | if ((ram, 0xdc4c67, 1)) goto (ram, 0x7c23d0, 1) |  | (ram, 0x7c23d0, 1), (ram, 0xdc4c67, 1) | inferred |
| 13 | 0x7c23cc | (ram, 0xdc4c67, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4c67, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x7c23d0 | (ram, 0xdc4c67, 1) = phi((ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1), (ram, 0xdc4c67, 1) | inferred |
| 15 | 0x7c23d4 | if ((ram, 0xdc4cab, 1)) goto (ram, 0x7c23dc, 1) |  | (ram, 0x7c23dc, 1), (ram, 0xdc4cab, 1) | inferred |
| 16 | 0x7c23d8 | (ram, 0xdc4cab, 1) = copy((const, 0x0, 1)) | (ram, 0xdc4cab, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x7c23dc | (ram, 0xdc4cab, 1) = phi((ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1), (ram, 0xdc4cab, 1) | inferred |
| 18 | 0x7c23e4 | (ram, 0xdc4cb0, 4) = copy((const, 0x0, 4)) | (ram, 0xdc4cb0, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7c23e8 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x7c23e8 | (ram, 0xdc4b57, 1) = copy((ram, 0xdc4b57, 1)) | (ram, 0xdc4b57, 1) | (ram, 0xdc4b57, 1) | inferred |
| 21 | 0x7c23e8 | (ram, 0xdc4b9b, 1) = copy((ram, 0xdc4b9b, 1)) | (ram, 0xdc4b9b, 1) | (ram, 0xdc4b9b, 1) | inferred |
| 22 | 0x7c23e8 | (ram, 0xdc4bdf, 1) = copy((ram, 0xdc4bdf, 1)) | (ram, 0xdc4bdf, 1) | (ram, 0xdc4bdf, 1) | inferred |
| 23 | 0x7c23e8 | (ram, 0xdc4c23, 1) = copy((ram, 0xdc4c23, 1)) | (ram, 0xdc4c23, 1) | (ram, 0xdc4c23, 1) | inferred |
| 24 | 0x7c23e8 | (ram, 0xdc4c67, 1) = copy((ram, 0xdc4c67, 1)) | (ram, 0xdc4c67, 1) | (ram, 0xdc4c67, 1) | inferred |
| 25 | 0x7c23e8 | (ram, 0xdc4cab, 1) = copy((ram, 0xdc4cab, 1)) | (ram, 0xdc4cab, 1) | (ram, 0xdc4cab, 1) | inferred |
| 26 | 0x7c23e8 | (ram, 0xdc4cb0, 4) = copy((ram, 0xdc4cb0, 4)) | (ram, 0xdc4cb0, 4) | (ram, 0xdc4cb0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7c238c\n0x7c2398"]
    BB1["Block 1\n0x7c239c\n0x7c239c"]
    BB2["Block 2\n0x7c23a0\n0x7c23a4"]
    BB3["Block 3\n0x7c23a8\n0x7c23a8"]
    BB4["Block 4\n0x7c23ac\n0x7c23b0"]
    BB5["Block 5\n0x7c23b4\n0x7c23b4"]
    BB6["Block 6\n0x7c23b8\n0x7c23bc"]
    BB7["Block 7\n0x7c23c0\n0x7c23c0"]
    BB8["Block 8\n0x7c23c4\n0x7c23c8"]
    BB9["Block 9\n0x7c23cc\n0x7c23cc"]
    BB10["Block 10\n0x7c23d0\n0x7c23d4"]
    BB11["Block 11\n0x7c23d8\n0x7c23d8"]
    BB12["Block 12\n0x7c23dc\n0x7c23e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c238c | 0x7c2398 | 0 | 2 |
| 1 | 0x7c239c | 0x7c239c | 1 | 1 |
| 2 | 0x7c23a0 | 0x7c23a4 | 2 | 2 |
| 3 | 0x7c23a8 | 0x7c23a8 | 1 | 1 |
| 4 | 0x7c23ac | 0x7c23b0 | 2 | 2 |
| 5 | 0x7c23b4 | 0x7c23b4 | 1 | 1 |
| 6 | 0x7c23b8 | 0x7c23bc | 2 | 2 |
| 7 | 0x7c23c0 | 0x7c23c0 | 1 | 1 |
| 8 | 0x7c23c4 | 0x7c23c8 | 2 | 2 |
| 9 | 0x7c23cc | 0x7c23cc | 1 | 1 |
| 10 | 0x7c23d0 | 0x7c23d4 | 2 | 2 |
| 11 | 0x7c23d8 | 0x7c23d8 | 1 | 1 |
| 12 | 0x7c23dc | 0x7c23e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7c238c\n0x7c239b"]
    BB1["Block 1\n0x7c239c\n0x7c239f"]
    BB2["Block 2\n0x7c23a0\n0x7c23a7"]
    BB3["Block 3\n0x7c23a8\n0x7c23ab"]
    BB4["Block 4\n0x7c23ac\n0x7c23b3"]
    BB5["Block 5\n0x7c23b4\n0x7c23b7"]
    BB6["Block 6\n0x7c23b8\n0x7c23bf"]
    BB7["Block 7\n0x7c23c0\n0x7c23c3"]
    BB8["Block 8\n0x7c23c4\n0x7c23cb"]
    BB9["Block 9\n0x7c23cc\n0x7c23cf"]
    BB10["Block 10\n0x7c23d0\n0x7c23d7"]
    BB11["Block 11\n0x7c23d8\n0x7c23db"]
    BB12["Block 12\n0x7c23dc\n0x7c23eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c238c | 0x7c239b | 4 |
| 1 | 0x7c239c | 0x7c239f | 1 |
| 2 | 0x7c23a0 | 0x7c23a7 | 2 |
| 3 | 0x7c23a8 | 0x7c23ab | 1 |
| 4 | 0x7c23ac | 0x7c23b3 | 2 |
| 5 | 0x7c23b4 | 0x7c23b7 | 1 |
| 6 | 0x7c23b8 | 0x7c23bf | 2 |
| 7 | 0x7c23c0 | 0x7c23c3 | 1 |
| 8 | 0x7c23c4 | 0x7c23cb | 2 |
| 9 | 0x7c23cc | 0x7c23cf | 1 |
| 10 | 0x7c23d0 | 0x7c23d7 | 2 |
| 11 | 0x7c23d8 | 0x7c23db | 1 |
| 12 | 0x7c23dc | 0x7c23eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CBirds` | `0x32f2f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948a28` | — | — | DATA | No | Yes |
| `0x32f2fc` | CBirds::Shutdown | CBirds | COMPUTED_CALL | Yes | Yes |
| `0x886040` | — | — | INDIRECTION | No | Yes |
| `0x908dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CBirds::Shutdown | CBirds | DATA | Yes | Yes |

## Class Context: `CBirds`

```mermaid
classDiagram
    class CBirds {
        undefined ?
        HandleGunShot()
        CreateNumberOfBirds()
        Update()
        Render()
        Init()
    }
    note "No inheritance relations found"
```

